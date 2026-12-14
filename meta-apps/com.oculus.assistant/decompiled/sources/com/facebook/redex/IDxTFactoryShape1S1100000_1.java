package com.facebook.redex;

import X.AnonymousClass002;
import java.util.concurrent.ThreadFactory;

/* loaded from: classes2.dex */
public class IDxTFactoryShape1S1100000_1 implements ThreadFactory {
    public Object A00;
    public String A01;
    public final int A02;

    public IDxTFactoryShape1S1100000_1(Object obj, String str, int i) {
        this.A02 = i;
        this.A00 = obj;
        this.A01 = str;
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        if (this.A02 == 0) {
            return new Thread(runnable, AnonymousClass002.A02("DeviceConfig-", this.A01));
        }
        Thread thread = new Thread(runnable, this.A01);
        thread.setDaemon(true);
        return thread;
    }
}
