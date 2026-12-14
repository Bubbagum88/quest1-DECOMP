package com.facebook.d.e;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class b {

    /* renamed from: a, reason: collision with root package name */
    private final boolean f28a;
    private final boolean b;
    private final List c;
    private final boolean d;
    private final boolean e;
    private final List f;

    public static class a {

        /* renamed from: a, reason: collision with root package name */
        private boolean f29a = false;
        private boolean b = false;
        private List c = Collections.emptyList();
        private boolean d = false;
        private boolean e = false;
        private List f = new ArrayList();

        public final b a() {
            return new b(false, false, this.c, false, false, this.f, (byte) 0);
        }
    }

    private b(boolean z, boolean z2, List list, boolean z3, boolean z4, List list2) {
        this.f28a = z;
        this.b = z2;
        this.c = list;
        this.d = z3;
        this.e = z4;
        this.f = list2;
    }

    /* synthetic */ b(boolean z, boolean z2, List list, boolean z3, boolean z4, List list2, byte b) {
        this(z, z2, list, z3, z4, list2);
    }

    public final boolean a() {
        return this.f28a;
    }

    public final boolean b() {
        return this.b;
    }

    public final List c() {
        return Collections.unmodifiableList(this.c);
    }

    public final boolean d() {
        return this.d;
    }

    public final boolean e() {
        return this.e;
    }

    public final List f() {
        return Collections.unmodifiableList(this.f);
    }
}
