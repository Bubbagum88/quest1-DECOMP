package kotlin;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableMultimap;
import java.io.IOException;
import java.io.ObjectOutputStream;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

@GwtIncompatible
/* loaded from: classes.dex */
public final class Mj {
    public static <K, V> void A01(DP<K, V> dp, ObjectOutputStream objectOutputStream) throws IOException {
        ImmutableMap<K, ? extends ImmutableCollection<V>> immutableMap = ((ImmutableMultimap) dp).A00;
        objectOutputStream.writeInt(immutableMap.size());
        Iterator A0S = AnonymousClass00.A0S(immutableMap);
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            objectOutputStream.writeObject(A0T.getKey());
            objectOutputStream.writeInt(((Collection) A0T.getValue()).size());
            Iterator it = ((Collection) A0T.getValue()).iterator();
            while (it.hasNext()) {
                objectOutputStream.writeObject(it.next());
            }
        }
    }

    public static <T> ME<T> A00(Class<T> cls, String str) {
        try {
            return new ME<>(cls.getDeclaredField(str));
        } catch (NoSuchFieldException e) {
            throw new AssertionError(e);
        }
    }
}
