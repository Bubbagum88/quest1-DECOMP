package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.WritableNativeArray;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0tD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18510tD {
    public static final <T extends InterfaceC18520tE> ReadableArray A00(List<? extends T> list) {
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        Iterator<? extends T> it = list.iterator();
        while (it.hasNext()) {
            writableNativeArray.pushMap(it.next().A31());
        }
        return writableNativeArray;
    }
}
