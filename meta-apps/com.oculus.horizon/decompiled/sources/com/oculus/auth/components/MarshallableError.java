package com.oculus.auth.components;

import android.annotation.SuppressLint;
import android.os.Bundle;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;

@SuppressLint({"CheckSerializableClass"})
@Immutable
/* loaded from: classes2.dex */
public class MarshallableError extends Exception {
    public final int mCode;

    @Nullable
    public final String mTitle;

    public MarshallableError(int i, Throwable th) {
        super(th);
        this.mCode = i;
        this.mTitle = null;
    }

    public int getCode() {
        return this.mCode;
    }

    public Bundle marshal() {
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putInt("error_code", this.mCode);
        String str = this.mTitle;
        if (str != null) {
            bundleA06.putString("error_title", str);
        }
        String message = getMessage();
        if (message != null) {
            bundleA06.putString("error_message", message);
        }
        return bundleA06;
    }

    @SuppressLint({"Parameter Not Nullable"})
    public MarshallableError(int i, @Nullable String str, @Nullable String str2) {
        super(str2);
        this.mCode = i;
        this.mTitle = str;
    }

    public MarshallableError(int i, @Nullable String str) {
        this(i, null, str);
    }

    public MarshallableError(int i) {
        this(i, null, null);
    }
}
