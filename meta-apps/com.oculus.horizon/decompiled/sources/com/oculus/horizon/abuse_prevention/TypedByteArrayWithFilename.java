package com.oculus.horizon.abuse_prevention;

import retrofit.mime.TypedByteArray;
import retrofit.mime.TypedInput;
import retrofit.mime.TypedOutput;

/* loaded from: classes2.dex */
public class TypedByteArrayWithFilename extends TypedByteArray implements TypedOutput, TypedInput {
    public final String fileName;

    public TypedByteArrayWithFilename(String str, byte[] bArr) {
        super("video/mp4", bArr);
        this.fileName = str;
    }

    @Override // retrofit.mime.TypedByteArray, retrofit.mime.TypedOutput
    public final String fileName() {
        return this.fileName;
    }
}
