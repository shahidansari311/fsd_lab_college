import React, { useState } from "react";

export default function App() {
  const [color, setColor] = useState("white");

  const colors = ["red", "blue", "green", "yellow", "purple", "orange"];

  const changeColor = () => {
    const randomColor = colors[Math.floor(Math.random() * colors.length)];
    setColor(randomColor);
  };

  return (
    <div
      style={{
        height: "100vh",
        display: "flex",
        justifyContent: "center",
        alignItems: "center",
        backgroundColor: color,
        transition: "background-color 0.5s ease",
      }}
    >
      <button
        onClick={changeColor}
        style={{
          padding: "120px 240px",
          fontSize: "12px",
          borderRadius: "8px",
          border: "",
          cursor: "pointer",
        }}
      >
        
      </button>
    </div>
  );
}
