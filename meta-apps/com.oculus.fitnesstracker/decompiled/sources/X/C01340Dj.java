package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.bridge.WritableMap;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Dj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01340Dj implements ReadableMap, WritableMap {
    public final Map A00;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                Map map = this.A00;
                Map map2 = ((C01340Dj) obj).A00;
                if (map != null) {
                    if (!map.equals(map2)) {
                    }
                } else if (map2 != null) {
                    return false;
                }
            }
            return false;
        }
        return true;
    }

    public static C01340Dj A00(ReadableMap readableMap) {
        C01340Dj c01340Dj = new C01340Dj();
        ReadableMapKeySetIterator keySetIterator = readableMap.keySetIterator();
        while (keySetIterator.A4J()) {
            String A57 = keySetIterator.A57();
            switch (readableMap.getType(A57)) {
                case Null:
                    c01340Dj.putNull(A57);
                    break;
                case Boolean:
                    c01340Dj.putBoolean(A57, readableMap.getBoolean(A57));
                    break;
                case Number:
                    c01340Dj.putDouble(A57, readableMap.getDouble(A57));
                    break;
                case String:
                    c01340Dj.putString(A57, readableMap.getString(A57));
                    break;
                case Map:
                    c01340Dj.putMap(A57, A00(readableMap.getMap(A57)));
                    break;
                case Array:
                    c01340Dj.putArray(A57, C0Dk.A00(readableMap.getArray(A57)));
                    break;
            }
        }
        return c01340Dj;
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final WritableMap copy() {
        C01340Dj c01340Dj = new C01340Dj();
        c01340Dj.A00.putAll(this.A00);
        return c01340Dj;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final ReadableArray getArray(String str) {
        return (ReadableArray) this.A00.get(str);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final boolean getBoolean(String str) {
        return AnonymousClass000.A1V(this.A00.get(str));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final double getDouble(String str) {
        return AnonymousClass001.A00(this.A00.get(str));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final InterfaceC06370f4 getDynamic(String str) {
        C03160Qa c03160Qa = (C03160Qa) ((C0TA) C03160Qa.A02.get()).A18();
        if (c03160Qa == null) {
            c03160Qa = new C03160Qa();
        }
        c03160Qa.A00 = this;
        c03160Qa.A01 = str;
        return c03160Qa;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final Iterator getEntryIterator() {
        return AnonymousClass000.A0o(this.A00);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final int getInt(String str) {
        return AnonymousClass000.A06(this.A00.get(str));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final ReadableMap getMap(String str) {
        return (ReadableMap) this.A00.get(str);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final String getString(String str) {
        return (String) this.A00.get(str);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final ReadableType getType(String str) {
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
        if (obj instanceof InterfaceC06370f4) {
            return ((InterfaceC06370f4) obj).A3v();
        }
        throw AnonymousClass000.A0E(C000200j.A0K("Invalid value ", obj.toString(), " for key ", str, "contained in JavaOnlyMap"));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final boolean hasKey(String str) {
        return this.A00.containsKey(str);
    }

    public final int hashCode() {
        Map map = this.A00;
        if (map != null) {
            return map.hashCode();
        }
        return 0;
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final boolean isNull(String str) {
        return AnonymousClass000.A1U(this.A00.get(str));
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final ReadableMapKeySetIterator keySetIterator() {
        return new ReadableMapKeySetIterator() { // from class: X.0QU
            public Iterator A00;

            {
                this.A00 = AnonymousClass000.A0o(C01340Dj.this.A00);
            }

            @Override // com.facebook.react.bridge.ReadableMapKeySetIterator
            public final boolean A4J() {
                return this.A00.hasNext();
            }

            @Override // com.facebook.react.bridge.ReadableMapKeySetIterator
            public final String A57() {
                return AnonymousClass000.A0U(AnonymousClass000.A0p(this.A00));
            }
        };
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putArray(String str, ReadableArray readableArray) {
        this.A00.put(str, readableArray);
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putBoolean(String str, boolean z) {
        this.A00.put(str, Boolean.valueOf(z));
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putDouble(String str, double d) {
        this.A00.put(str, Double.valueOf(d));
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putInt(String str, int i) {
        this.A00.put(str, new Double(i));
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putMap(String str, ReadableMap readableMap) {
        this.A00.put(str, readableMap);
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putNull(String str) {
        this.A00.put(str, null);
    }

    @Override // com.facebook.react.bridge.WritableMap
    public final void putString(String str, String str2) {
        this.A00.put(str, str2);
    }

    @Override // com.facebook.react.bridge.ReadableMap
    public final HashMap toHashMap() {
        return new HashMap(this.A00);
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C01340Dj(Object... objArr) {
        int length = objArr.length;
        if (length % 2 != 0) {
            throw AnonymousClass000.A0E("You must provide the same number of keys and values");
        }
        this.A00 = AnonymousClass000.A0j();
        for (int i = 0; i < length; i += 2) {
            Object obj = objArr[i + 1];
            if (obj instanceof Number) {
                obj = Double.valueOf(AnonymousClass001.A00(obj));
            }
            this.A00.put(objArr[i], obj);
        }
    }

    public C01340Dj() {
        this.A00 = AnonymousClass000.A0j();
    }
}
