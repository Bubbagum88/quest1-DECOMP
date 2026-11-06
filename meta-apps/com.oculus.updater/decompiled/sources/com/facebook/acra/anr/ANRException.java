package com.facebook.acra.anr;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ANRException extends Exception {
    public ANRException() {
    }

    public ANRException(String str) {
        super(str);
    }
}
