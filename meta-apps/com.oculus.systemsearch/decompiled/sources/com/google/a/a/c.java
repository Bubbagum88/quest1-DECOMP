package com.google.a.a;

import java.util.logging.Logger;

/* loaded from: classes.dex */
public final class c {
    private static final Logger a = Logger.getLogger(c.class.getName());
    private static final b b = new a(0);

    static final class a implements b {
        private a() {
        }

        /* synthetic */ a(byte b) {
            this();
        }
    }

    private c() {
    }

    public static boolean a(String str) {
        return str == null || str.isEmpty();
    }
}
