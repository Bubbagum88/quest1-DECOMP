package com.oculus.userserver.api;

import android.annotation.SuppressLint;

@SuppressLint({"CheckSerializableClass"})
/* loaded from: classes.dex */
public final class AccountConflictException extends Exception {
    AccountConflictException(String str) {
        super(str);
    }
}
