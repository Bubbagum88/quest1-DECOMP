package com.fasterxml.jackson.databind.node;

import com.fasterxml.jackson.core.Base64Variants;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class BinaryNode extends ValueNode {
    public static final BinaryNode EMPTY_BINARY_NODE = new BinaryNode(new byte[0]);
    public final byte[] _data;

    public BinaryNode(byte[] bArr) {
        this._data = bArr;
    }

    @Override // com.fasterxml.jackson.databind.JsonNode
    public String asText() {
        return Base64Variants.MIME_NO_LINEFEEDS.encode(this._data, false);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            return Arrays.equals(((BinaryNode) obj)._data, this._data);
        }
        return false;
    }

    public int hashCode() {
        byte[] bArr = this._data;
        if (bArr == null) {
            return -1;
        }
        return bArr.length;
    }

    @Override // com.fasterxml.jackson.databind.node.ValueNode, com.fasterxml.jackson.databind.JsonNode
    public String toString() {
        return Base64Variants.MIME_NO_LINEFEEDS.encode(this._data, true);
    }
}
