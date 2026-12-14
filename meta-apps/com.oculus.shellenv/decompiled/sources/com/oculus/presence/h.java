package com.oculus.presence;

import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class h {

    /* renamed from: a, reason: collision with root package name */
    private static final Object f168a = new Object();
    private static final Map b = new HashMap();

    public static void a() {
        synchronized (f168a) {
            b.clear();
        }
    }

    public static void a(f fVar) {
        synchronized (f168a) {
            b.put("0", 0);
        }
    }
}
