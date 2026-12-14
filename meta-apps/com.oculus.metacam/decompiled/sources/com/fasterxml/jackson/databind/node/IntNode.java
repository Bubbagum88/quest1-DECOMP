package com.fasterxml.jackson.databind.node;

import com.fasterxml.jackson.core.io.NumberOutput;

/* loaded from: classes.dex */
public final class IntNode extends NumericNode {
    public static final IntNode[] CANONICALS;
    public final int _value;

    static {
        IntNode[] intNodeArr = new IntNode[12];
        CANONICALS = intNodeArr;
        for (int i = 0; i < 12; i++) {
            intNodeArr[i] = new IntNode(i - 1);
        }
    }

    public IntNode(int i) {
        this._value = i;
    }

    @Override // com.fasterxml.jackson.databind.JsonNode
    public String asText() {
        return NumberOutput.toString(this._value);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        return obj != null && obj.getClass() == getClass() && ((IntNode) obj)._value == this._value;
    }

    public int hashCode() {
        return this._value;
    }
}
