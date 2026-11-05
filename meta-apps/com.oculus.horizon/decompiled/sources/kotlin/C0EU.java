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

/* renamed from: X.0EU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EU {
    public static final Class[] A04 = {Boolean.TYPE, boolean[].class, Double.TYPE, double[].class, Integer.TYPE, int[].class, Long.TYPE, long[].class, String.class, String[].class, Binder.class, Bundle.class, Byte.TYPE, byte[].class, Character.TYPE, char[].class, CharSequence.class, CharSequence[].class, ArrayList.class, Float.TYPE, float[].class, Parcelable.class, Parcelable[].class, Serializable.class, Short.TYPE, short[].class, SparseArray.class, Size.class, SizeF.class};
    public final Map<String, C0GP> A00;
    public final C0GP A01;
    public final Map<String, SavedStateHandle.SavingStateLiveData<?>> A02;
    public final Map<String, Object> A03;

    public C0EU(@NonNull Map<String, Object> map) {
        this.A00 = AnonymousClass000.A0l();
        this.A02 = AnonymousClass000.A0l();
        this.A01 = new C0GP() { // from class: X.0q6
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C0GP
            @NonNull
            public final Bundle A7M() {
                C0EU c0eu = this.A00;
                Iterator itA0n = AnonymousClass000.A0n(new HashMap(c0eu.A00));
                while (itA0n.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                    Bundle bundleA7M = ((C0GP) entryA0p.getValue()).A7M();
                    Object key = entryA0p.getKey();
                    if (bundleA7M != null) {
                        for (Class cls : C0EU.A04) {
                            if (!cls.isInstance(bundleA7M)) {
                            }
                        }
                        StringBuilder sbA0f = AnonymousClass000.A0f("Can't put value with type ");
                        sbA0f.append(bundleA7M.getClass());
                        throw AnonymousClass000.A0H(AnonymousClass000.A0U(" into saved state", sbA0f));
                    }
                    C0EN c0en = c0eu.A02.get(key);
                    if (c0en != null) {
                        c0en.A03(bundleA7M);
                    } else {
                        c0eu.A03.put(key, bundleA7M);
                    }
                }
                Map<String, Object> map2 = c0eu.A03;
                Set<String> setKeySet = map2.keySet();
                ArrayList<? extends Parcelable> arrayListA0k = AnonymousClass000.A0k(setKeySet.size());
                ArrayList<? extends Parcelable> arrayListA0k2 = AnonymousClass000.A0k(arrayListA0k.size());
                for (String str : setKeySet) {
                    arrayListA0k.add(str);
                    arrayListA0k2.add(map2.get(str));
                }
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putParcelableArrayList("keys", arrayListA0k);
                bundleA06.putParcelableArrayList(ConfigStorageCache.VALUES_JSON_KEY, arrayListA0k2);
                return bundleA06;
            }
        };
        this.A03 = new HashMap(map);
    }

    public C0EU() {
        this.A00 = AnonymousClass000.A0l();
        this.A02 = AnonymousClass000.A0l();
        this.A01 = new C0GP() { // from class: X.0q6
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C0GP
            @NonNull
            public final Bundle A7M() {
                C0EU c0eu = this.A00;
                Iterator itA0n = AnonymousClass000.A0n(new HashMap(c0eu.A00));
                while (itA0n.hasNext()) {
                    Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                    Bundle bundleA7M = ((C0GP) entryA0p.getValue()).A7M();
                    Object key = entryA0p.getKey();
                    if (bundleA7M != null) {
                        for (Class cls : C0EU.A04) {
                            if (!cls.isInstance(bundleA7M)) {
                            }
                        }
                        StringBuilder sbA0f = AnonymousClass000.A0f("Can't put value with type ");
                        sbA0f.append(bundleA7M.getClass());
                        throw AnonymousClass000.A0H(AnonymousClass000.A0U(" into saved state", sbA0f));
                    }
                    C0EN c0en = c0eu.A02.get(key);
                    if (c0en != null) {
                        c0en.A03(bundleA7M);
                    } else {
                        c0eu.A03.put(key, bundleA7M);
                    }
                }
                Map<String, Object> map2 = c0eu.A03;
                Set<String> setKeySet = map2.keySet();
                ArrayList<? extends Parcelable> arrayListA0k = AnonymousClass000.A0k(setKeySet.size());
                ArrayList<? extends Parcelable> arrayListA0k2 = AnonymousClass000.A0k(arrayListA0k.size());
                for (String str : setKeySet) {
                    arrayListA0k.add(str);
                    arrayListA0k2.add(map2.get(str));
                }
                Bundle bundleA06 = AnonymousClass000.A06();
                bundleA06.putParcelableArrayList("keys", arrayListA0k);
                bundleA06.putParcelableArrayList(ConfigStorageCache.VALUES_JSON_KEY, arrayListA0k2);
                return bundleA06;
            }
        };
        this.A03 = AnonymousClass000.A0l();
    }
}
