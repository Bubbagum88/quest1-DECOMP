package X;

import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.22s, reason: invalid class name */
/* loaded from: classes.dex */
public final class C22s implements Dynamic {
    public final Object A00;

    public C22s(Object obj) {
        this.A00 = obj;
    }

    public static C22s A00(Object obj) {
        return new C22s(obj);
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableArray asArray() {
        Object obj = this.A00;
        if (obj instanceof ReadableArray) {
            return (ReadableArray) obj;
        }
        throw new ClassCastException("Dynamic value from Object is not a ReadableArray");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final boolean asBoolean() {
        Object obj = this.A00;
        if (obj instanceof Boolean) {
            return AnonymousClass000.A1W(obj);
        }
        throw new ClassCastException("Dynamic value from Object is not a boolean");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final double asDouble() {
        Object obj = this.A00;
        if (!(obj instanceof Number)) {
            throw new ClassCastException("Dynamic value from Object is not a number");
        }
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Double");
        return ((Number) obj).doubleValue();
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final int asInt() {
        Object obj = this.A00;
        if (!(obj instanceof Number)) {
            throw new ClassCastException("Dynamic value from Object is not a number");
        }
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Double");
        return (int) ((Number) obj).doubleValue();
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableMap asMap() {
        Object obj = this.A00;
        if (obj instanceof ReadableMap) {
            return (ReadableMap) obj;
        }
        throw new ClassCastException("Dynamic value from Object is not a ReadableMap");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final String asString() {
        Object obj = this.A00;
        if (obj instanceof String) {
            return (String) obj;
        }
        throw new ClassCastException("Dynamic value from Object is not a string");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableType getType() {
        Object obj = this.A00;
        if (obj == null) {
            return ReadableType.Null;
        }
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
        AbstractC25841Lg.A05("ReactNative", AbstractC10410d4.A0G("Unmapped object type ", obj.getClass().getName()));
        return ReadableType.Null;
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final boolean isNull() {
        return this.A00 == null;
    }
}
