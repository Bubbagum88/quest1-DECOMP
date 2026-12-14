package com.oculus.clay.app;

import android.os.Trace;
import android.util.Log;

/* loaded from: classes.dex */
public class a {

    /* renamed from: a, reason: collision with root package name */
    private final String f88a;
    private final String b;
    private Boolean c = Boolean.FALSE;

    public a(String str, String str2) {
        this.f88a = str;
        this.b = str2;
    }

    void a(Boolean bool) {
        this.c = bool;
    }

    public void a(String str) {
        Trace.beginSection(this.b + " " + str);
        if (this.c.booleanValue()) {
            Log.i(this.f88a, this.b + " " + str);
        }
    }
}
