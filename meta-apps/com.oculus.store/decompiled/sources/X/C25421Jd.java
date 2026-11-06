package X;

import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableArray;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.1Jd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25421Jd implements ReadableArray, WritableArray {
    public final List<Object> A00;

    public C25421Jd(Object... objArr) {
        Object[] objArrCopyOf = Arrays.copyOf(objArr, objArr.length);
        C12060fs.A0P(objArrCopyOf, 0);
        this.A00 = objArrCopyOf.length == 0 ? new ArrayList() : new ArrayList(new C12850hY(objArrCopyOf, true));
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !getClass().equals(obj.getClass())) {
            return false;
        }
        return this.A00.equals(((C25421Jd) obj).A00);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final ReadableArray getArray(int i) {
        return (ReadableArray) this.A00.get(i);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final boolean getBoolean(int i) {
        Object obj = this.A00.get(i);
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Boolean");
        return AnonymousClass000.A1W(obj);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final double getDouble(int i) {
        Object obj = this.A00.get(i);
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Number");
        return AnonymousClass001.A00(obj);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final Dynamic getDynamic(int i) {
        C1JU c1ju;
        C17W<C1JU> c17w = C1JU.A02.get();
        if (c17w == null || (c1ju = c17w.A1K()) == null) {
            c1ju = new C1JU();
        }
        c1ju.A01 = this;
        c1ju.A00 = i;
        return c1ju;
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final int getInt(int i) {
        Object obj = this.A00.get(i);
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Number");
        return AnonymousClass001.A0B(obj);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final ReadableMap getMap(int i) {
        return (ReadableMap) this.A00.get(i);
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final String getString(int i) {
        return AnonymousClass001.A0l(this.A00, i);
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
        if ((obj instanceof Double) || (obj instanceof Float) || (obj instanceof Integer) || (obj instanceof Long)) {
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
        throw AnonymousClass000.A0Y(AnonymousClass003.A0Y(obj.getClass(), AnonymousClass000.A0o("Invalid type ")));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final boolean isNull(int i) {
        return AnonymousClass002.A1U(this.A00.get(i));
    }

    @Override // com.facebook.react.bridge.WritableArray
    public final void pushInt(int i) {
        this.A00.add(Double.valueOf(i));
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final int size() {
        return this.A00.size();
    }

    @Override // com.facebook.react.bridge.ReadableArray
    public final ArrayList<Object> toArrayList() {
        return AnonymousClass000.A0v(this.A00);
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C25421Jd(List<?> list) {
        this.A00 = new ArrayList(list);
    }

    public C25421Jd() {
        this.A00 = AnonymousClass000.A0t();
    }
}
