package com.google.a.a;

import java.util.Arrays;

/* loaded from: classes.dex */
public final class a {

    /* renamed from: com.google.a.a.a$a, reason: collision with other inner class name */
    public static final class C0014a {
        public C0015a a;
        private final String b;
        private final C0015a c;
        private boolean d;

        /* renamed from: com.google.a.a.a$a$a, reason: collision with other inner class name */
        public static final class C0015a {
            String a;
            public Object b;
            public C0015a c;

            private C0015a() {
            }

            public /* synthetic */ C0015a(byte b) {
                this();
            }
        }

        private C0014a(String str) {
            this.c = new C0015a((byte) 0);
            this.a = this.c;
            this.d = false;
            this.b = (String) d.a(str);
        }

        public /* synthetic */ C0014a(String str, byte b) {
            this(str);
        }

        public final String toString() {
            boolean z = this.d;
            StringBuilder sb = new StringBuilder(32);
            sb.append(this.b);
            sb.append('{');
            String str = com.oculus.d.a.a.e;
            for (C0015a c0015a = this.c.c; c0015a != null; c0015a = c0015a.c) {
                Object obj = c0015a.b;
                if (!z || obj != null) {
                    sb.append(str);
                    if (c0015a.a != null) {
                        sb.append(c0015a.a);
                        sb.append('=');
                    }
                    if (obj == null || !obj.getClass().isArray()) {
                        sb.append(obj);
                    } else {
                        String deepToString = Arrays.deepToString(new Object[]{obj});
                        sb.append((CharSequence) deepToString, 1, deepToString.length() - 1);
                    }
                    str = ", ";
                }
            }
            sb.append('}');
            return sb.toString();
        }
    }
}
