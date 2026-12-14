package com.fasterxml.jackson.databind.node;

import com.fasterxml.jackson.core.io.NumberOutput;

/* loaded from: classes.dex */
public final class LongNode extends NumericNode {
    public final long _value;

    public LongNode(long j) {
        this._value = j;
    }

    @Override // com.fasterxml.jackson.databind.JsonNode
    public String asText() {
        long j = this._value;
        if (j <= 2147483647L && j >= -2147483648L) {
            return NumberOutput.toString((int) j);
        }
        return Long.toString(j);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        return obj != null && obj.getClass() == getClass() && ((LongNode) obj)._value == this._value;
    }

    public int hashCode() {
        long j = this._value;
        return ((int) j) ^ ((int) (j >> 32));
    }
}
