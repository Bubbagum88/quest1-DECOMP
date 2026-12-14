package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableArray;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0Dk, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Dk implements ReadableArray, WritableArray {
    public final List A00;

    public final boolean equals(Object obj) {
        return this == obj || (obj != null && getClass() == obj.getClass() && this.A00.equals(((C0Dk) obj).A00));
    }

    public static C0Dk A00(ReadableArray readableArray) {
        C0Dk c0Dk = new C0Dk();
        int size = readableArray.size();
        for (int i = 0; i < size; i++) {
            switch (readableArray.getType(i)) {
                case Null:
                    c0Dk.pushNull();
                    break;
                case Boolean:
                    c0Dk.pushBoolean(readableArray.getBoolean(i));
                    break;
                case Number:
                    c0Dk.pushDouble(readableArray.getDouble(i));
                    break;
                case String:
                    c0Dk.pushString(readableArray.getString(i));
                    break;
                case Map:
                    c0Dk.pushMap(C01340Dj.A00(readableArray.getMap(i)));
                    break;
                case Array:
                    c0Dk.pushArray(A00(readableArray.getArray(i)));
                    break;
            }
        }
        return c0Dk;
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final ReadableArray getArray(int i) {
        return (ReadableArray) this.A00.get(i);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final boolean getBoolean(int i) {
        return AnonymousClass000.A1V(this.A00.get(i));
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final double getDouble(int i) {
        return AnonymousClass001.A00(this.A00.get(i));
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final int getInt(int i) {
        return AnonymousClass000.A06(this.A00.get(i));
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final ReadableMap getMap(int i) {
        return (ReadableMap) this.A00.get(i);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final String getString(int i) {
        return (String) this.A00.get(i);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final ReadableType getType(int i) {
        Object obj = this.A00.get(i);
        if (obj == null) {
            return ReadableType.Null;
        }
        if (obj instanceof Boolean) {
            return ReadableType.Boolean;
        }
        if ((obj instanceof Double) || (obj instanceof Float) || (obj instanceof Integer)) {
            return ReadableType.Number;
        }
        if (obj instanceof String) {
            return ReadableType.String;
        }
        if (obj instanceof ReadableArray) {
            return ReadableType.Array;
        }
        if (obj instanceof ReadableMap) {
            return ReadableType.Map;
        }
        return null;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final boolean isNull(int i) {
        return AnonymousClass000.A1U(this.A00.get(i));
    }

    @Override // com.facebook.react.bridge.WritableArray
    public final void pushArray(ReadableArray readableArray) {
        this.A00.add(readableArray);
    }

    @Override // com.facebook.react.bridge.WritableArray
    public final void pushBoolean(boolean z) {
        this.A00.add(Boolean.valueOf(z));
    }

    @Override // com.facebook.react.bridge.WritableArray
    public final void pushDouble(double d) {
        this.A00.add(Double.valueOf(d));
    }

    @Override // com.facebook.react.bridge.WritableArray
    public final void pushInt(int i) {
        this.A00.add(new Double(i));
    }

    @Override // com.facebook.react.bridge.WritableArray
    public final void pushMap(ReadableMap readableMap) {
        this.A00.add(readableMap);
    }

    @Override // com.facebook.react.bridge.WritableArray
    public final void pushNull() {
        this.A00.add(null);
    }

    @Override // com.facebook.react.bridge.WritableArray
    public final void pushString(String str) {
        this.A00.add(str);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final int size() {
        return this.A00.size();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final ArrayList toArrayList() {
        return new ArrayList(this.A00);
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C0Dk(List list) {
        this.A00 = new ArrayList(list);
    }

    public C0Dk() {
        this.A00 = AnonymousClass000.A0i();
    }
}
