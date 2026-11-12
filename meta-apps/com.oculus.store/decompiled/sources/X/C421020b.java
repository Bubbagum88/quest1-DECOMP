package X;

import com.facebook.react.bridge.WritableMap;

/* renamed from: X.20b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C421020b extends AnonymousClass215<C421020b> {
    public final WritableMap A00;

    public C421020b(WritableMap writableMap, int i) {
        super(i);
        this.A00 = writableMap;
        writableMap.putString("navigationType", "other");
        writableMap.putBoolean("isTopFrame", true);
    }

    @Override // X.AnonymousClass215
    public final boolean A07() {
        return false;
    }
}
