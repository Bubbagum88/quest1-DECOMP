package X;

import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;

/* renamed from: X.1JR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1JR implements Dynamic {
    public static final ThreadLocal<C17W<C1JR>> A02 = new ThreadLocal<C17W<C1JR>>() { // from class: X.1JS
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C17W<C1JR> initialValue() {
            return new C17W<>(10);
        }
    };
    public ReadableMap A00;
    public String A01;

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableArray asArray() {
        String str = this.A01;
        if (str == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        ReadableMap readableMap = this.A00;
        if (readableMap != null) {
            return readableMap.getArray(str);
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final boolean asBoolean() {
        String str = this.A01;
        if (str == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        ReadableMap readableMap = this.A00;
        if (readableMap != null) {
            return Boolean.valueOf(readableMap.getBoolean(str)).booleanValue();
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final double asDouble() {
        String str = this.A01;
        if (str == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        ReadableMap readableMap = this.A00;
        if (readableMap != null) {
            return AnonymousClass001.A0V(readableMap, str).doubleValue();
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final int asInt() {
        String str = this.A01;
        if (str == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        ReadableMap readableMap = this.A00;
        if (readableMap != null) {
            return Integer.valueOf(readableMap.getInt(str)).intValue();
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableMap asMap() {
        String str = this.A01;
        if (str == null) {
            throw new IllegalStateException("This dynamic value has been recycled");
        }
        ReadableMap readableMap = this.A00;
        if (readableMap != null) {
            return readableMap.getMap(str);
        }
        throw new IllegalStateException("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final String asString() {
        String str = this.A01;
        if (str == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        ReadableMap readableMap = this.A00;
        if (readableMap != null) {
            return readableMap.getString(str);
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final ReadableType getType() {
        String str = this.A01;
        if (str == null) {
            throw new IllegalStateException("This dynamic value has been recycled");
        }
        ReadableMap readableMap = this.A00;
        if (readableMap != null) {
            return readableMap.getType(str);
        }
        throw new IllegalStateException("This dynamic value has been recycled");
    }

    @Override // com.facebook.react.bridge.Dynamic
    public final boolean isNull() {
        String str = this.A01;
        if (str == null) {
            throw AnonymousClass000.A0Y("This dynamic value has been recycled");
        }
        ReadableMap readableMap = this.A00;
        if (readableMap != null) {
            return Boolean.valueOf(readableMap.isNull(str)).booleanValue();
        }
        throw AnonymousClass000.A0Y("This dynamic value has been recycled");
    }
}
