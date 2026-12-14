package com.oculus.crashreporter;

import com.oculus.crashreporter.JavascriptCrashReporter;

/* loaded from: classes.dex */
final class a implements Runnable {
    final /* synthetic */ String a;

    a(String str) {
        this.a = str;
    }

    @Override // java.lang.Runnable
    public final void run() {
        throw new JavascriptCrashReporter.a(this.a);
    }
}
