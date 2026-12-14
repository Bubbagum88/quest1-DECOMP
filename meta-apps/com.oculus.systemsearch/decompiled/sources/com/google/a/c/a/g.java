package com.google.a.c.a;

import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;

@CanIgnoreReturnValue
/* loaded from: classes.dex */
public abstract class g extends f implements m {

    public static abstract class a extends g {
        private final m a;

        protected a(m mVar) {
            this.a = (m) com.google.a.a.d.a(mVar);
        }

        @Override // com.google.a.c.a.g, com.google.a.c.a.f, com.google.a.b.a
        public final /* bridge */ /* synthetic */ Object a() {
            return this.a;
        }

        @Override // com.google.a.c.a.g, com.google.a.c.a.f
        /* renamed from: b */
        protected final /* bridge */ /* synthetic */ Future a() {
            return this.a;
        }

        @Override // com.google.a.c.a.g
        /* renamed from: c */
        protected final m a() {
            return this.a;
        }
    }

    protected g() {
    }

    @Override // com.google.a.c.a.m
    public final void a(Runnable runnable, Executor executor) {
        a().a(runnable, executor);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.google.a.c.a.f
    /* renamed from: c, reason: merged with bridge method [inline-methods] */
    public abstract m a();
}
