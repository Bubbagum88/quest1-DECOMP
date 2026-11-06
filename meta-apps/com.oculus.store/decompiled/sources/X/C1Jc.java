package X;

import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableMap;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1Jc, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Jc implements ReadableMap, WritableMap {
    public static final C1Je A01 = new C1Je();
    public final Map<String, Object> A00 = new HashMap();

    public final void A00(String str, double d) {
        C12060fs.A0P(str, 0);
        this.A00.put(str, Double.valueOf(d));
    }

    public final void A01(String str, int i) {
        C12060fs.A0I(this, str).put(str, Double.valueOf(i));
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final WritableMap copy() {
        C1Jc c1Jc = new C1Jc();
        c1Jc.A00.putAll(this.A00);
        return c1Jc;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C1Jc) {
            return this.A00.equals(((C1Jc) obj).A00);
        }
        return false;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final ReadableArray getArray(String str) {
        return (ReadableArray) C12060fs.A0I(this, str).get(str);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final boolean getBoolean(String str) {
        Object obj = C12060fs.A0I(this, str).get(str);
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Boolean");
        return AnonymousClass000.A1W(obj);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final double getDouble(String str) {
        C12060fs.A0P(str, 0);
        Object obj = this.A00.get(str);
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Number");
        return ((Number) obj).doubleValue();
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final Dynamic getDynamic(String str) {
        C1JR c1jr;
        C12060fs.A0P(str, 0);
        C17W<C1JR> c17w = C1JR.A02.get();
        if (c17w == null || (c1jr = c17w.A1K()) == null) {
            c1jr = new C1JR();
        }
        c1jr.A00 = this;
        c1jr.A01 = str;
        return c1jr;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final Iterator<Map.Entry<String, Object>> getEntryIterator() {
        return this.A00.entrySet().iterator();
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final int getInt(String str) {
        Object obj = C12060fs.A0I(this, str).get(str);
        C12060fs.A0Y(obj, "null cannot be cast to non-null type kotlin.Number");
        return AnonymousClass001.A0B(obj);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final ReadableMap getMap(String str) {
        return (ReadableMap) C12060fs.A0I(this, str).get(str);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final String getString(String str) {
        return AnonymousClass001.A0g(str, C12060fs.A0I(this, str));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final ReadableType getType(String str) {
        C12060fs.A0P(str, 0);
        Object obj = this.A00.get(str);
        if (obj == null) {
            return ReadableType.Null;
        }
        if (obj instanceof Number) {
            return ReadableType.Number;
        }
        if (obj instanceof String) {
            return ReadableType.String;
        }
        if (obj instanceof Boolean) {
            return ReadableType.Boolean;
        }
        if (obj instanceof ReadableMap) {
            return ReadableType.Map;
        }
        if (obj instanceof ReadableArray) {
            return ReadableType.Array;
        }
        if (obj instanceof Dynamic) {
            return ((Dynamic) obj).getType();
        }
        StringBuilder sb = new StringBuilder("Invalid value ");
        sb.append(obj);
        sb.append(" for key ");
        sb.append(str);
        sb.append(" contained in JavaOnlyMap");
        throw new IllegalArgumentException(sb.toString());
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final boolean hasKey(String str) {
        return C12060fs.A0I(this, str).containsKey(str);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final boolean isNull(String str) {
        C12060fs.A0P(str, 0);
        return this.A00.get(str) == null;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final ReadableMapKeySetIterator keySetIterator() {
        return new ReadableMapKeySetIterator(this) { // from class: X.1Jg
            public final Iterator<Map.Entry<String, Object>> A00;

            {
                this.A00 = AnonymousClass002.A10(this.A00);
            }

            @Override // com.facebook.react.bridge.ReadableMapKeySetIterator
            public final boolean AAn() {
                return this.A00.hasNext();
            }

            @Override // com.facebook.react.bridge.ReadableMapKeySetIterator
            public final String ACv() {
                return this.A00.next().getKey();
            }
        };
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putBoolean(String str, boolean z) {
        AnonymousClass001.A1H(str, C12060fs.A0I(this, str), z);
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putString(String str, String str2) {
        C12060fs.A0I(this, str).put(str, str2);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final HashMap<String, Object> toHashMap() {
        return new HashMap<>(this.A00);
    }

    public final String toString() {
        return this.A00.toString();
    }
}
