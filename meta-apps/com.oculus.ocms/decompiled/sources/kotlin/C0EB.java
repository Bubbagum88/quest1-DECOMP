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

/* renamed from: X.0EB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EB {
    public static final Class[] A04 = {Boolean.TYPE, boolean[].class, Double.TYPE, double[].class, Integer.TYPE, int[].class, Long.TYPE, long[].class, String.class, String[].class, Binder.class, Bundle.class, Byte.TYPE, byte[].class, Character.TYPE, char[].class, CharSequence.class, CharSequence[].class, ArrayList.class, Float.TYPE, float[].class, Parcelable.class, Parcelable[].class, Serializable.class, Short.TYPE, short[].class, SparseArray.class, Size.class, SizeF.class};
    public final Map<String, C0Fr> A00;
    public final C0Fr A01;
    public final Map<String, SavedStateHandle.SavingStateLiveData<?>> A02;
    public final Map<String, Object> A03;

    public C0EB(@NonNull Map<String, Object> map) {
        this.A00 = AnonymousClass000.A0e();
        this.A02 = AnonymousClass000.A0e();
        this.A01 = new C0Fr() { // from class: X.0VU
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C0Fr
            @NonNull
            public final Bundle A5x() {
                C0EB c0eb = this.A00;
                Iterator itA0g = AnonymousClass000.A0g(new HashMap(c0eb.A00));
                while (itA0g.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                    Bundle bundleA5x = ((C0Fr) entryA0h.getValue()).A5x();
                    Object key = entryA0h.getKey();
                    if (bundleA5x != null) {
                        for (Class cls : C0EB.A04) {
                            if (!cls.isInstance(bundleA5x)) {
                            }
                        }
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Can't put value with type ");
                        sbA0Y.append(bundleA5x.getClass());
                        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(" into saved state", sbA0Y));
                    }
                    C0E4 c0e4 = c0eb.A02.get(key);
                    if (c0e4 != null) {
                        c0e4.A00(bundleA5x);
                    } else {
                        c0eb.A03.put(key, bundleA5x);
                    }
                }
                Map<String, Object> map2 = c0eb.A03;
                Set<String> setKeySet = map2.keySet();
                ArrayList<? extends Parcelable> arrayListA0d = AnonymousClass000.A0d(setKeySet.size());
                ArrayList<? extends Parcelable> arrayListA0d2 = AnonymousClass000.A0d(arrayListA0d.size());
                for (String str : setKeySet) {
                    arrayListA0d.add(str);
                    arrayListA0d2.add(map2.get(str));
                }
                Bundle bundleA05 = AnonymousClass000.A05();
                bundleA05.putParcelableArrayList("keys", arrayListA0d);
                bundleA05.putParcelableArrayList(ConfigStorageCache.VALUES_JSON_KEY, arrayListA0d2);
                return bundleA05;
            }
        };
        this.A03 = new HashMap(map);
    }

    public C0EB() {
        this.A00 = AnonymousClass000.A0e();
        this.A02 = AnonymousClass000.A0e();
        this.A01 = new C0Fr() { // from class: X.0VU
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C0Fr
            @NonNull
            public final Bundle A5x() {
                C0EB c0eb = this.A00;
                Iterator itA0g = AnonymousClass000.A0g(new HashMap(c0eb.A00));
                while (itA0g.hasNext()) {
                    Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                    Bundle bundleA5x = ((C0Fr) entryA0h.getValue()).A5x();
                    Object key = entryA0h.getKey();
                    if (bundleA5x != null) {
                        for (Class cls : C0EB.A04) {
                            if (!cls.isInstance(bundleA5x)) {
                            }
                        }
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Can't put value with type ");
                        sbA0Y.append(bundleA5x.getClass());
                        throw AnonymousClass000.A0G(AnonymousClass000.A0Q(" into saved state", sbA0Y));
                    }
                    C0E4 c0e4 = c0eb.A02.get(key);
                    if (c0e4 != null) {
                        c0e4.A00(bundleA5x);
                    } else {
                        c0eb.A03.put(key, bundleA5x);
                    }
                }
                Map<String, Object> map2 = c0eb.A03;
                Set<String> setKeySet = map2.keySet();
                ArrayList<? extends Parcelable> arrayListA0d = AnonymousClass000.A0d(setKeySet.size());
                ArrayList<? extends Parcelable> arrayListA0d2 = AnonymousClass000.A0d(arrayListA0d.size());
                for (String str : setKeySet) {
                    arrayListA0d.add(str);
                    arrayListA0d2.add(map2.get(str));
                }
                Bundle bundleA05 = AnonymousClass000.A05();
                bundleA05.putParcelableArrayList("keys", arrayListA0d);
                bundleA05.putParcelableArrayList(ConfigStorageCache.VALUES_JSON_KEY, arrayListA0d2);
                return bundleA05;
            }
        };
        this.A03 = AnonymousClass000.A0e();
    }
}
