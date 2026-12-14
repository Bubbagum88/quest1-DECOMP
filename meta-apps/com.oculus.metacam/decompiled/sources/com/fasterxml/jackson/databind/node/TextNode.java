package com.fasterxml.jackson.databind.node;

import com.fasterxml.jackson.core.io.CharTypes;

/* loaded from: classes.dex */
public final class TextNode extends ValueNode {
    public static final TextNode EMPTY_STRING_NODE = new TextNode("");
    public final String _value;

    public TextNode(String str) {
        this._value = str;
    }

    public static void appendQuoted(StringBuilder sb, String str) {
        sb.append('\"');
        CharTypes.appendQuoted(sb, str);
        sb.append('\"');
    }

    @Override // com.fasterxml.jackson.databind.JsonNode
    public String asText() {
        return this._value;
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            return ((TextNode) obj)._value.equals(this._value);
        }
        return false;
    }

    public int hashCode() {
        return this._value.hashCode();
    }

    @Override // com.fasterxml.jackson.databind.node.ValueNode, com.fasterxml.jackson.databind.JsonNode
    public String toString() {
        String str = this._value;
        int length = str.length();
        StringBuilder sb = new StringBuilder(length + 2 + (length >> 4));
        appendQuoted(sb, str);
        return sb.toString();
    }
}
