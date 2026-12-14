package com.facebook.redex;

import java.util.concurrent.ThreadFactory;

/* loaded from: classes2.dex */
public class IDxTFactoryShape12S0000000_1 implements ThreadFactory {
    public final int A00;

    public IDxTFactoryShape12S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        String str;
        switch (this.A00) {
            case 0:
                str = "com.facebook.papaya.scheduling_thread";
                break;
            case 1:
                str = "com.facebook.papaya.random_thread";
                break;
            default:
                return null;
        }
        return new Thread(runnable, str);
    }
}
