package com.facebook.videolite.uploader.e2ee;

import kotlin.jvm.internal.Intrinsics;

/* compiled from: EncryptionExecutionException.kt */
/* loaded from: classes.dex */
public final class EncryptionExecutionException extends Exception {
    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public EncryptionExecutionException(String message) {
        this(message, null, 2);
        Intrinsics.checkNotNullParameter(message, "message");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    private EncryptionExecutionException(String message, Throwable th) {
        super(message, th);
        Intrinsics.checkNotNullParameter(message, "message");
    }

    private /* synthetic */ EncryptionExecutionException(String str, Throwable th, int i) {
        this(str, null);
    }
}
