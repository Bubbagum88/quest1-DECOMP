package X;

import java.util.Map;

/* renamed from: X.0gZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12260gZ implements Map.Entry<String, Object>, InterfaceC03720Fv {
    public final /* synthetic */ int A00;
    public final /* synthetic */ Object[] A01;
    public final /* synthetic */ String[] A02;

    public C12260gZ(Object[] objArr, String[] strArr, int i) {
        this.A02 = strArr;
        this.A00 = i;
        this.A01 = objArr;
    }

    @Override // java.util.Map.Entry
    public final /* bridge */ /* synthetic */ String getKey() {
        return this.A02[this.A00];
    }

    @Override // java.util.Map.Entry
    public final Object getValue() {
        return this.A01[this.A00];
    }

    @Override // java.util.Map.Entry
    public final Object setValue(Object obj) {
        throw AnonymousClass001.A0t();
    }
}
