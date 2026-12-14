package com.facebook.acra.util;

import java.util.LinkedList;
import java.util.Locale;
import java.util.Queue;

/* loaded from: classes.dex */
public final class q {
    public static int a;
    protected final int b = 20;
    private Queue c;

    protected static class a {
        public final String toString() {
            Locale locale = Locale.US;
            throw null;
        }
    }

    public q(int i) {
        a();
    }

    private synchronized void a() {
        this.c = new LinkedList();
    }

    public final synchronized String a(int i) {
        StringBuilder sb;
        sb = new StringBuilder();
        int i2 = 0;
        int max = i <= a ? 0 : Math.max(this.c.size() - i, 0);
        for (a aVar : this.c) {
            if (i2 >= max) {
                throw null;
            }
            i2++;
        }
        return sb.toString();
    }

    public final synchronized String toString() {
        return a(a);
    }
}
