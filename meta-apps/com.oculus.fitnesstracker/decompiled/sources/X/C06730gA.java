package X;

import com.facebook.react.bridge.ReadableNativeMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0gA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06730gA implements Iterator {
    public int A00 = 0;
    public final /* synthetic */ ReadableNativeMap A01;
    public final /* synthetic */ Object[] A02;
    public final /* synthetic */ String[] A03;

    public C06730gA(ReadableNativeMap readableNativeMap, Object[] objArr, String[] strArr) {
        this.A01 = readableNativeMap;
        this.A03 = strArr;
        this.A02 = objArr;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A0i(this.A00, this.A03.length);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        final int i = this.A00;
        this.A00 = i + 1;
        return new Map.Entry() { // from class: X.0g9
            @Override // java.util.Map.Entry
            public final /* bridge */ /* synthetic */ Object getKey() {
                return C06730gA.this.A03[i];
            }

            @Override // java.util.Map.Entry
            public final Object getValue() {
                return C06730gA.this.A02[i];
            }

            @Override // java.util.Map.Entry
            public final Object setValue(Object obj) {
                throw new UnsupportedOperationException("Can't set a value while iterating over a ReadableNativeMap");
            }
        };
    }
}
