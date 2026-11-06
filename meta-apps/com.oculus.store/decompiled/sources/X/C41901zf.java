package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1zf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C41901zf extends AbstractC42041zv {
    public final C41871za A00;
    public final List<C20K> A01;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.20B, X.20K] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r2v2, types: [X.20C, X.20K] */
    /* JADX WARN: Type inference failed for: r6v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r6v1, types: [java.util.List<X.20K>] */
    /* JADX WARN: Type inference failed for: r6v2, types: [X.0hc] */
    public C41901zf(C41871za c41871za, ReadableMap readableMap) {
        ?? arrayList;
        ?? c20b;
        this.A00 = c41871za;
        ReadableArray array = readableMap.getArray("transforms");
        if (array == null) {
            arrayList = C12890hc.A00;
        } else {
            int size = array.size();
            arrayList = new ArrayList(size);
            for (int i = 0; i < size; i++) {
                ReadableMap map = array.getMap(i);
                if (map == null) {
                    throw new IllegalStateException("Required value was null.");
                }
                String string = map.getString("property");
                if ("animated".equals(map.getString("type"))) {
                    c20b = new C20C(this);
                    c20b.A00 = string;
                    c20b.A00 = map.getInt("nodeTag");
                } else {
                    c20b = new C20B(this);
                    c20b.A00 = string;
                    c20b.A00 = map.getDouble("value");
                }
                arrayList.add(c20b);
            }
        }
        this.A01 = arrayList;
    }

    @Override // X.AbstractC42041zv
    public final String A03() {
        return AnonymousClass002.A0l(this.A01, "]: transformConfigs: ", AnonymousClass001.A0p("TransformAnimatedNode[", this.A02));
    }
}
