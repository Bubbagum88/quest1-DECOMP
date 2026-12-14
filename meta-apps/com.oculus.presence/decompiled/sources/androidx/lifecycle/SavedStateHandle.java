package androidx.lifecycle;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.os.Binder;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.Size;
import android.util.SizeF;
import android.util.SparseArray;
import androidx.savedstate.SavedStateRegistry;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public final class SavedStateHandle {
    public static final Class[] ACCEPTABLE_CLASSES;
    public static final String KEYS = "keys";
    public static final String VALUES = "values";
    public final Map mLiveDatas;
    public final Map mRegular;
    public final SavedStateRegistry.SavedStateProvider mSavedStateProvider;
    public final Map mSavedStateProviders;

    public class SavingStateLiveData extends MutableLiveData {
        public SavedStateHandle mHandle;
        public String mKey;

        public void detach() {
            this.mHandle = null;
        }

        @Override // androidx.lifecycle.MutableLiveData, androidx.lifecycle.LiveData
        public void setValue(Object obj) {
            SavedStateHandle savedStateHandle = this.mHandle;
            if (savedStateHandle != null) {
                savedStateHandle.mRegular.put(this.mKey, obj);
            }
            super.setValue(obj);
        }

        public SavingStateLiveData(SavedStateHandle savedStateHandle, String str) {
            this.mKey = str;
            this.mHandle = savedStateHandle;
        }

        public SavingStateLiveData(SavedStateHandle savedStateHandle, String str, Object obj) {
            super(obj);
            this.mKey = str;
            this.mHandle = savedStateHandle;
        }
    }

    public MutableLiveData getLiveData(String str, Object obj) {
        return getLiveDataInternal(str, true, obj);
    }

    static {
        Class[] clsArr = new Class[29];
        System.arraycopy(new Class[]{Boolean.TYPE, boolean[].class, Double.TYPE, double[].class, Integer.TYPE, int[].class, Long.TYPE, long[].class, String.class, String[].class, Binder.class, Bundle.class, Byte.TYPE, byte[].class, Character.TYPE, char[].class, CharSequence.class, CharSequence[].class, ArrayList.class, Float.TYPE, float[].class, Parcelable.class, Parcelable[].class, Serializable.class, Short.TYPE, short[].class, SparseArray.class}, 0, clsArr, 0, 27);
        System.arraycopy(new Class[]{Size.class, SizeF.class}, 0, clsArr, 27, 2);
        ACCEPTABLE_CLASSES = clsArr;
    }

    public static SavedStateHandle createHandle(Bundle bundle, Bundle bundle2) {
        if (bundle == null && bundle2 == null) {
            return new SavedStateHandle();
        }
        HashMap A11 = AnonymousClass001.A11();
        if (bundle2 != null) {
            Iterator<String> it = bundle2.keySet().iterator();
            while (it.hasNext()) {
                String A0y = AnonymousClass001.A0y(it);
                A11.put(A0y, bundle2.get(A0y));
            }
        }
        if (bundle != null) {
            ArrayList parcelableArrayList = bundle.getParcelableArrayList(KEYS);
            ArrayList parcelableArrayList2 = bundle.getParcelableArrayList("values");
            if (parcelableArrayList == null || parcelableArrayList2 == null || parcelableArrayList.size() != parcelableArrayList2.size()) {
                throw AnonymousClass000.A0Z("Invalid bundle passed as restored state");
            }
            for (int i = 0; i < parcelableArrayList.size(); i++) {
                A11.put(parcelableArrayList.get(i), parcelableArrayList2.get(i));
            }
        }
        return new SavedStateHandle(A11);
    }

    private MutableLiveData getLiveDataInternal(String str, boolean z, Object obj) {
        MutableLiveData mutableLiveData = (MutableLiveData) this.mLiveDatas.get(str);
        if (mutableLiveData == null) {
            if (this.mRegular.containsKey(str)) {
                obj = this.mRegular.get(str);
            } else if (!z) {
                mutableLiveData = new SavingStateLiveData(this, str);
                this.mLiveDatas.put(str, mutableLiveData);
            }
            mutableLiveData = new SavingStateLiveData(this, str, obj);
            this.mLiveDatas.put(str, mutableLiveData);
        }
        return mutableLiveData;
    }

    public static void validateValue(Object obj) {
        if (obj != null) {
            for (Class cls : ACCEPTABLE_CLASSES) {
                if (cls.isInstance(obj)) {
                    return;
                }
            }
            StringBuilder A0o = AnonymousClass000.A0o("Can't put value with type ");
            A0o.append(obj.getClass());
            throw AnonymousClass000.A0X(AnonymousClass000.A0k(" into saved state", A0o));
        }
    }

    public void clearSavedStateProvider(String str) {
        this.mSavedStateProviders.remove(str);
    }

    public boolean contains(String str) {
        return this.mRegular.containsKey(str);
    }

    public Object get(String str) {
        return this.mRegular.get(str);
    }

    public Set keys() {
        HashSet hashSet = new HashSet(this.mRegular.keySet());
        hashSet.addAll(this.mSavedStateProviders.keySet());
        hashSet.addAll(this.mLiveDatas.keySet());
        return hashSet;
    }

    public Object remove(String str) {
        Object remove = this.mRegular.remove(str);
        SavingStateLiveData savingStateLiveData = (SavingStateLiveData) this.mLiveDatas.remove(str);
        if (savingStateLiveData != null) {
            savingStateLiveData.mHandle = null;
        }
        return remove;
    }

    public void setSavedStateProvider(String str, SavedStateRegistry.SavedStateProvider savedStateProvider) {
        this.mSavedStateProviders.put(str, savedStateProvider);
    }

    public SavedStateHandle(Map map) {
        this.mSavedStateProviders = AnonymousClass001.A11();
        this.mLiveDatas = AnonymousClass001.A11();
        this.mSavedStateProvider = new SavedStateRegistry.SavedStateProvider() { // from class: androidx.lifecycle.SavedStateHandle.1
            @Override // androidx.savedstate.SavedStateRegistry.SavedStateProvider
            public Bundle saveState() {
                Iterator A0z = AnonymousClass002.A0z(new HashMap(SavedStateHandle.this.mSavedStateProviders));
                while (A0z.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A0z);
                    SavedStateHandle.this.set(AnonymousClass003.A0T(A17), ((SavedStateRegistry.SavedStateProvider) A17.getValue()).saveState());
                }
                Set keySet = SavedStateHandle.this.mRegular.keySet();
                ArrayList<? extends Parcelable> A0w = AnonymousClass000.A0w(keySet.size());
                ArrayList<? extends Parcelable> A0w2 = AnonymousClass000.A0w(A0w.size());
                for (Object obj : keySet) {
                    A0w.add(obj);
                    A0w2.add(SavedStateHandle.this.mRegular.get(obj));
                }
                Bundle A0U = AnonymousClass002.A0U();
                A0U.putParcelableArrayList(SavedStateHandle.KEYS, A0w);
                A0U.putParcelableArrayList("values", A0w2);
                return A0U;
            }
        };
        this.mRegular = new HashMap(map);
    }

    public SavedStateRegistry.SavedStateProvider savedStateProvider() {
        return this.mSavedStateProvider;
    }

    public void set(String str, Object obj) {
        validateValue(obj);
        MutableLiveData mutableLiveData = (MutableLiveData) this.mLiveDatas.get(str);
        if (mutableLiveData != null) {
            mutableLiveData.setValue(obj);
        } else {
            this.mRegular.put(str, obj);
        }
    }

    public SavedStateHandle() {
        this.mSavedStateProviders = AnonymousClass001.A11();
        this.mLiveDatas = AnonymousClass001.A11();
        this.mSavedStateProvider = new SavedStateRegistry.SavedStateProvider() { // from class: androidx.lifecycle.SavedStateHandle.1
            @Override // androidx.savedstate.SavedStateRegistry.SavedStateProvider
            public Bundle saveState() {
                Iterator A0z = AnonymousClass002.A0z(new HashMap(SavedStateHandle.this.mSavedStateProviders));
                while (A0z.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A0z);
                    SavedStateHandle.this.set(AnonymousClass003.A0T(A17), ((SavedStateRegistry.SavedStateProvider) A17.getValue()).saveState());
                }
                Set keySet = SavedStateHandle.this.mRegular.keySet();
                ArrayList<? extends Parcelable> A0w = AnonymousClass000.A0w(keySet.size());
                ArrayList<? extends Parcelable> A0w2 = AnonymousClass000.A0w(A0w.size());
                for (Object obj : keySet) {
                    A0w.add(obj);
                    A0w2.add(SavedStateHandle.this.mRegular.get(obj));
                }
                Bundle A0U = AnonymousClass002.A0U();
                A0U.putParcelableArrayList(SavedStateHandle.KEYS, A0w);
                A0U.putParcelableArrayList("values", A0w2);
                return A0U;
            }
        };
        this.mRegular = AnonymousClass001.A11();
    }

    public MutableLiveData getLiveData(String str) {
        return getLiveDataInternal(str, false, null);
    }
}
