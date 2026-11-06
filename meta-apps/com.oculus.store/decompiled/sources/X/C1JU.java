package X;

import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.1JU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1JU implements Dynamic {
    public static final ThreadLocal<C17W<C1JU>> A02 = new ThreadLocal<C17W<C1JU>>() { // from class: X.1JT
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C17W<C1JU> initialValue() {
            return new C17W<>(10);
        }
    };
    public int A00 = -1;
    public ReadableArray A01;

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableArray asArray() {
        ReadableArray array;
        ReadableArray readableArray = this.A01;
        if (readableArray == null || (array = readableArray.getArray(this.A00)) == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        return array;
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final boolean asBoolean() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getBoolean(this.A00);
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final double asDouble() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getDouble(this.A00);
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final int asInt() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.getInt(this.A00);
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableMap asMap() {
        ReadableMap map;
        ReadableArray readableArray = this.A01;
        if (readableArray == null || (map = readableArray.getMap(this.A00)) == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        return map;
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final String asString() {
        String string;
        ReadableArray readableArray = this.A01;
        if (readableArray == null || (string = readableArray.getString(this.A00)) == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        return string;
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableType getType() {
        ReadableType type;
        ReadableArray readableArray = this.A01;
        if (readableArray == null || (type = readableArray.getType(this.A00)) == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        return type;
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final boolean isNull() {
        ReadableArray readableArray = this.A01;
        if (readableArray != null) {
            return readableArray.isNull(this.A00);
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }
}
