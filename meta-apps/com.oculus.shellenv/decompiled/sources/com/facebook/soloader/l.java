package com.facebook.soloader;

import java.util.concurrent.locks.ReentrantReadWriteLock;

/* loaded from: classes.dex */
public final class l {
    private static volatile boolean d = false;
    private static volatile boolean e = false;

    /* renamed from: a, reason: collision with root package name */
    private static final int f68a = 3;
    private static final int b = 3;
    private static final int c = f68a + b;
    private static final ReentrantReadWriteLock f = new ReentrantReadWriteLock();

    public static String[] a(String str, e eVar) {
        return k.a(eVar);
    }
}
