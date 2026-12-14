package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.uimanager.LayoutShadowNode;

/* renamed from: X.0QZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QZ implements InterfaceC06370f4 {
    public Object A00;

    @Override // X.InterfaceC06370f4
    public final void A6v() {
    }

    public static C0QZ A00(Object obj) {
        return new C0QZ(obj);
    }

    public static void A01(LayoutShadowNode layoutShadowNode, Object obj, int i) {
        layoutShadowNode.setPositionValues(i, new C0QZ(obj));
    }

    public static void A02(LayoutShadowNode layoutShadowNode, Object obj, int i) {
        layoutShadowNode.setPaddings(i, new C0QZ(obj));
    }

    public static void A03(LayoutShadowNode layoutShadowNode, Object obj, int i) {
        layoutShadowNode.setMargins(i, new C0QZ(obj));
    }

    @Override // X.InterfaceC06370f4
    public final ReadableArray A1G() {
        return (ReadableArray) this.A00;
    }

    @Override // X.InterfaceC06370f4
    public final boolean A1H() {
        return AnonymousClass000.A1V(this.A00);
    }

    @Override // X.InterfaceC06370f4
    public final double A1I() {
        return AnonymousClass001.A00(this.A00);
    }

    @Override // X.InterfaceC06370f4
    public final ReadableMap A1J() {
        return (ReadableMap) this.A00;
    }

    @Override // X.InterfaceC06370f4
    public final String A1L() {
        return (String) this.A00;
    }

    @Override // X.InterfaceC06370f4
    public final ReadableType A3v() {
        if (AnonymousClass000.A1U(this.A00)) {
            return ReadableType.Null;
        }
        Object obj = this.A00;
        if (obj instanceof Boolean) {
            return ReadableType.Boolean;
        }
        if (obj instanceof Number) {
            return ReadableType.Number;
        }
        if (obj instanceof String) {
            return ReadableType.String;
        }
        if (obj instanceof ReadableMap) {
            return ReadableType.Map;
        }
        if (obj instanceof ReadableArray) {
            return ReadableType.Array;
        }
        C0GF.A05("ReactNative", AnonymousClass000.A0P(AnonymousClass000.A0K(obj), AnonymousClass000.A0g("Unmapped object type ")));
        return ReadableType.Null;
    }

    @Override // X.InterfaceC06370f4
    public final boolean A4k() {
        return AnonymousClass000.A1U(this.A00);
    }

    @Override // X.InterfaceC06370f4
    public final int asInt() {
        return AnonymousClass000.A06(this.A00);
    }

    public C0QZ(Object obj) {
        this.A00 = obj;
    }
}
