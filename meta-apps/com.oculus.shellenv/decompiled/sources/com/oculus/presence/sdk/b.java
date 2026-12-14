package com.oculus.presence.sdk;

/* loaded from: classes.dex */
final class b implements a {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ NativeApiManager f172a;

    b(NativeApiManager nativeApiManager) {
        this.f172a = nativeApiManager;
    }

    @Override // com.oculus.presence.sdk.a
    public final void a() {
        Object obj;
        long j;
        long j2;
        obj = this.f172a.c;
        synchronized (obj) {
            j = this.f172a.b;
            if (j == 0) {
                return;
            }
            com.oculus.presence.a.a(NativeApiManager.class, "Calling onApiNotAvailable()", new Object[0]);
            j2 = this.f172a.b;
            NativeApiManager.nativeOnApiNotAvailable(j2);
        }
    }

    @Override // com.oculus.presence.sdk.a
    public final void a(com.oculus.presence.f.a aVar) {
        Object obj;
        long j;
        long j2;
        obj = this.f172a.c;
        synchronized (obj) {
            j = this.f172a.b;
            if (j == 0) {
                return;
            }
            com.oculus.presence.a.a(NativeApiManager.class, "Calling onApiAvailable(binder)", new Object[0]);
            j2 = this.f172a.b;
            NativeApiManager.nativeOnApiAvailable(j2, aVar.asBinder());
        }
    }
}
