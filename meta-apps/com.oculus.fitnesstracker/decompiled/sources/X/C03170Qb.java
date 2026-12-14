package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.0Qb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03170Qb implements InterfaceC06370f4 {
    public static final C0TA A02 = new C0TA(10);
    public int A00 = -1;
    public ReadableArray A01;

    @Override // X.InterfaceC06370f4
    public final void A6v() {
        this.A01 = null;
        this.A00 = -1;
        A02.A6y(this);
    }

    @Override // X.InterfaceC06370f4
    public final ReadableArray A1G() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getArray(this.A00);
        }
        throw AnonymousClass000.A0G("This dynamic value has been recycled");
    }

    @Override // X.InterfaceC06370f4
    public final boolean A1H() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getBoolean(this.A00);
        }
        throw AnonymousClass000.A0G("This dynamic value has been recycled");
    }

    @Override // X.InterfaceC06370f4
    public final double A1I() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getDouble(this.A00);
        }
        throw AnonymousClass000.A0G("This dynamic value has been recycled");
    }

    @Override // X.InterfaceC06370f4
    public final ReadableMap A1J() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getMap(this.A00);
        }
        throw AnonymousClass000.A0G("This dynamic value has been recycled");
    }

    @Override // X.InterfaceC06370f4
    public final String A1L() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getString(this.A00);
        }
        throw AnonymousClass000.A0G("This dynamic value has been recycled");
    }

    @Override // X.InterfaceC06370f4
    public final ReadableType A3v() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getType(this.A00);
        }
        throw AnonymousClass000.A0G("This dynamic value has been recycled");
    }

    @Override // X.InterfaceC06370f4
    public final boolean A4k() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.isNull(this.A00);
        }
        throw AnonymousClass000.A0G("This dynamic value has been recycled");
    }

    @Override // X.InterfaceC06370f4
    public final int asInt() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getInt(this.A00);
        }
        throw AnonymousClass000.A0G("This dynamic value has been recycled");
    }
}
