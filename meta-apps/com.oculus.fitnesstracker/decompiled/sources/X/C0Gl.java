package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.WritableNativeArray;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Gl, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Gl {
    public static final ReadableArray A00(List list) {
        if (list == null) {
            return null;
        }
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            writableNativeArray.pushMap(((C0HH) it.next()).A1q());
        }
        return writableNativeArray;
    }
}
