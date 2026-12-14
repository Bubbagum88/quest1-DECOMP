package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.0Qa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03160Qa implements InterfaceC06370f4 {
    public static final ThreadLocal A02 = new ThreadLocal() { // from class: X.0f5
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new C0TA(10);
        }
    };
    public ReadableMap A00;
    public String A01;

    @Override // X.InterfaceC06370f4
    public final void A6v() {
        this.A00 = null;
        this.A01 = null;
        ((C0TA) A02.get()).A6y(this);
    }

    @Override // X.InterfaceC06370f4
    public final ReadableArray A1G() {
        String str;
        ReadableMap readableMap = this.A00;
        if (readableMap == null || (str = this.A01) == null) {
            throw AnonymousClass000.A0G("This dynamic value has been recycled");
        }
        return readableMap.getArray(str);
    }

    @Override // X.InterfaceC06370f4
    public final boolean A1H() {
        String str;
        ReadableMap readableMap = this.A00;
        if (readableMap == null || (str = this.A01) == null) {
            throw AnonymousClass000.A0G("This dynamic value has been recycled");
        }
        return readableMap.getBoolean(str);
    }

    @Override // X.InterfaceC06370f4
    public final double A1I() {
        String str;
        ReadableMap readableMap = this.A00;
        if (readableMap == null || (str = this.A01) == null) {
            throw AnonymousClass000.A0G("This dynamic value has been recycled");
        }
        return readableMap.getDouble(str);
    }

    @Override // X.InterfaceC06370f4
    public final ReadableMap A1J() {
        String str;
        ReadableMap readableMap = this.A00;
        if (readableMap == null || (str = this.A01) == null) {
            throw AnonymousClass000.A0G("This dynamic value has been recycled");
        }
        return readableMap.getMap(str);
    }

    @Override // X.InterfaceC06370f4
    public final String A1L() {
        String str;
        ReadableMap readableMap = this.A00;
        if (readableMap == null || (str = this.A01) == null) {
            throw AnonymousClass000.A0G("This dynamic value has been recycled");
        }
        return readableMap.getString(str);
    }

    @Override // X.InterfaceC06370f4
    public final ReadableType A3v() {
        String str;
        ReadableMap readableMap = this.A00;
        if (readableMap == null || (str = this.A01) == null) {
            throw AnonymousClass000.A0G("This dynamic value has been recycled");
        }
        return readableMap.getType(str);
    }

    @Override // X.InterfaceC06370f4
    public final boolean A4k() {
        String str;
        ReadableMap readableMap = this.A00;
        if (readableMap == null || (str = this.A01) == null) {
            throw AnonymousClass000.A0G("This dynamic value has been recycled");
        }
        return readableMap.isNull(str);
    }

    @Override // X.InterfaceC06370f4
    public final int asInt() {
        String str;
        ReadableMap readableMap = this.A00;
        if (readableMap == null || (str = this.A01) == null) {
            throw AnonymousClass000.A0G("This dynamic value has been recycled");
        }
        return readableMap.getInt(str);
    }
}
