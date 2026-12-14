package com.facebook.base.applicationholder;

import android.annotation.SuppressLint;
import android.app.Application;
import com.facebook.infer.annotation.Nullsafe;

@SuppressLint({"StaticFieldLeak"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ApplicationHolder {
    public static volatile Application sApplication;

    public static Application get() {
        if (sApplication != null) {
            return sApplication;
        }
        throw new IllegalStateException("ApplicationHolder#set never called");
    }
}
