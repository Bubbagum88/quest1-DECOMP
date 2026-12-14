package kotlin;

import android.os.Binder;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.Size;
import android.util.SizeF;
import android.util.SparseArray;
import androidx.annotation.NonNull;
import androidx.lifecycle.SavedStateHandle;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0El, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0El {
    public static final Class[] A04;
    public final Map<String, C0GX> A00;
    public final C0GX A01;
    public final Map<String, SavedStateHandle.SavingStateLiveData<?>> A02;
    public final Map<String, Object> A03;

    static {
        Class[] clsArr = new Class[29];
        System.arraycopy(new Class[]{Boolean.TYPE, boolean[].class, Double.TYPE, double[].class, Integer.TYPE, int[].class, Long.TYPE, long[].class, String.class, String[].class, Binder.class, Bundle.class, Byte.TYPE, byte[].class, Character.TYPE, char[].class, CharSequence.class, CharSequence[].class, ArrayList.class, Float.TYPE, float[].class, Parcelable.class, Parcelable[].class, Serializable.class, Short.TYPE, short[].class, SparseArray.class}, 0, clsArr, 0, 27);
        System.arraycopy(new Class[]{Size.class, SizeF.class}, 0, clsArr, 27, 2);
        A04 = clsArr;
    }

    public C0El(@NonNull Map<String, Object> initialState) {
        this.A00 = AnonymousClass001.A0p();
        this.A02 = AnonymousClass001.A0p();
        this.A01 = new C0GX() { // from class: X.0v8
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C0GX
            @NonNull
            public final Bundle A8I() {
                C0El c0El = C0El.this;
                Iterator A0t = AnonymousClass001.A0t(new HashMap(c0El.A00));
                while (A0t.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(A0t);
                    Bundle A8I = ((C0GX) A0w.getValue()).A8I();
                    Object key = A0w.getKey();
                    if (A8I != null) {
                        for (Class cls : C0El.A04) {
                            if (!cls.isInstance(A8I)) {
                            }
                        }
                        StringBuilder A0j = AnonymousClass001.A0j("Can't put value with type ");
                        A0j.append(A8I.getClass());
                        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" into saved state", A0j));
                    }
                    AbstractC01500Ee abstractC01500Ee = c0El.A02.get(key);
                    if (abstractC01500Ee != null) {
                        abstractC01500Ee.A0B(A8I);
                    } else {
                        c0El.A03.put(key, A8I);
                    }
                }
                Map<String, Object> map = c0El.A03;
                Set<String> keySet = map.keySet();
                ArrayList<? extends Parcelable> A0n = AnonymousClass001.A0n(keySet.size());
                ArrayList<? extends Parcelable> A0n2 = AnonymousClass001.A0n(A0n.size());
                for (String str : keySet) {
                    A0n.add(str);
                    A0n2.add(map.get(str));
                }
                Bundle A00 = AnonymousClass002.A00();
                A00.putParcelableArrayList("keys", A0n);
                A00.putParcelableArrayList(ConfigStorageCache.VALUES_JSON_KEY, A0n2);
                return A00;
            }
        };
        this.A03 = new HashMap(initialState);
    }

    public C0El() {
        this.A00 = AnonymousClass001.A0p();
        this.A02 = AnonymousClass001.A0p();
        this.A01 = new C0GX() { // from class: X.0v8
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C0GX
            @NonNull
            public final Bundle A8I() {
                C0El c0El = C0El.this;
                Iterator A0t = AnonymousClass001.A0t(new HashMap(c0El.A00));
                while (A0t.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(A0t);
                    Bundle A8I = ((C0GX) A0w.getValue()).A8I();
                    Object key = A0w.getKey();
                    if (A8I != null) {
                        for (Class cls : C0El.A04) {
                            if (!cls.isInstance(A8I)) {
                            }
                        }
                        StringBuilder A0j = AnonymousClass001.A0j("Can't put value with type ");
                        A0j.append(A8I.getClass());
                        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" into saved state", A0j));
                    }
                    AbstractC01500Ee abstractC01500Ee = c0El.A02.get(key);
                    if (abstractC01500Ee != null) {
                        abstractC01500Ee.A0B(A8I);
                    } else {
                        c0El.A03.put(key, A8I);
                    }
                }
                Map<String, Object> map = c0El.A03;
                Set<String> keySet = map.keySet();
                ArrayList<? extends Parcelable> A0n = AnonymousClass001.A0n(keySet.size());
                ArrayList<? extends Parcelable> A0n2 = AnonymousClass001.A0n(A0n.size());
                for (String str : keySet) {
                    A0n.add(str);
                    A0n2.add(map.get(str));
                }
                Bundle A00 = AnonymousClass002.A00();
                A00.putParcelableArrayList("keys", A0n);
                A00.putParcelableArrayList(ConfigStorageCache.VALUES_JSON_KEY, A0n2);
                return A00;
            }
        };
        this.A03 = AnonymousClass001.A0p();
    }
}
