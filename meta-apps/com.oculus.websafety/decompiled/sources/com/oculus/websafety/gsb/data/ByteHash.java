package com.oculus.websafety.gsb.data;

import com.oculus.websafety.utils.HexString;
import java.util.Arrays;
import java.util.Base64;

/* loaded from: classes.dex */
class ByteHash {
    private final byte[] bytes;

    public ByteHash(byte[] bArr) {
        this.bytes = bArr;
    }

    public ByteHash(byte[] bArr, int i, int i2) {
        this.bytes = Arrays.copyOfRange(bArr, i, i2);
    }

    public int hashCode() {
        return Arrays.hashCode(this.bytes);
    }

    public boolean equals(Object obj) {
        if (obj == null) {
            return false;
        }
        if (this == obj) {
            return true;
        }
        if (ByteHash.class != obj.getClass()) {
            return false;
        }
        return Arrays.equals(this.bytes, ((ByteHash) obj).bytes);
    }

    public String toString() {
        return toHexString();
    }

    public String toHexString() {
        return HexString.encode(this.bytes);
    }

    public String toBase64String() {
        return Base64.getEncoder().encodeToString(this.bytes);
    }

    public int getLength() {
        return this.bytes.length;
    }
}
