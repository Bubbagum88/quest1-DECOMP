package com.oculus.userserver.api;

import android.annotation.SuppressLint;

@SuppressLint({"CheckSerializableClass"})
/* loaded from: classes.dex */
public final class AccountAlreadyOnDeviceException extends Exception {
    AccountAlreadyOnDeviceException(String str) {
        super(str);
    }
}
