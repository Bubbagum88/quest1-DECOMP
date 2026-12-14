package kotlin;

import android.annotation.SuppressLint;
import android.app.Application;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.lifecycle.SavedStateHandleController;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.0NX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NX extends C0v6 {
    public static final Class<?>[] A05 = {Application.class, C0El.class};
    public static final Class<?>[] A06 = {C0El.class};
    public final C0EW A00;
    public final C0GY A01;
    public final Application A02;
    public final Bundle A03;
    public final InterfaceC01510En A04;

    @Override // kotlin.C0v6
    @NonNull
    public final <T extends C0Em> T A00(@NonNull String str, @NonNull Class<T> cls) {
        C0El c0El;
        T t;
        boolean isAssignableFrom = C0vE.class.isAssignableFrom(cls);
        Class<?>[] clsArr = (!isAssignableFrom || this.A02 == null) ? A06 : A05;
        for (Constructor<?> constructor : cls.getConstructors()) {
            if (Arrays.equals(clsArr, constructor.getParameterTypes())) {
                C0GY c0gy = this.A01;
                C0EW c0ew = this.A00;
                Bundle bundle = this.A03;
                Bundle A00 = c0gy.A00(str);
                if (A00 == null && bundle == null) {
                    c0El = new C0El();
                } else {
                    HashMap A0p = AnonymousClass001.A0p();
                    if (bundle != null) {
                        Iterator<String> it = bundle.keySet().iterator();
                        while (it.hasNext()) {
                            String A0d = AnonymousClass001.A0d(it);
                            A0p.put(A0d, bundle.get(A0d));
                        }
                    }
                    if (A00 != null) {
                        ArrayList parcelableArrayList = A00.getParcelableArrayList("keys");
                        ArrayList parcelableArrayList2 = A00.getParcelableArrayList(ConfigStorageCache.VALUES_JSON_KEY);
                        if (parcelableArrayList == null || parcelableArrayList2 == null || parcelableArrayList.size() != parcelableArrayList2.size()) {
                            throw AnonymousClass001.A0N("Invalid bundle passed as restored state");
                        }
                        for (int i = 0; i < parcelableArrayList.size(); i++) {
                            A0p.put(parcelableArrayList.get(i), parcelableArrayList2.get(i));
                        }
                    }
                    c0El = new C0El(A0p);
                }
                SavedStateHandleController savedStateHandleController = new SavedStateHandleController(c0El, str);
                SavedStateHandleController.A00(c0ew, savedStateHandleController, c0gy);
                SavedStateHandleController.A01(c0ew, c0gy);
                if (isAssignableFrom) {
                    try {
                        Application application = this.A02;
                        if (application != null) {
                            t = (T) constructor.newInstance(application, savedStateHandleController.A01);
                            t.setTagIfAbsent("androidx.lifecycle.savedstate.vm.tag", savedStateHandleController);
                            return t;
                        }
                    } catch (IllegalAccessException e) {
                        throw new RuntimeException(AnonymousClass001.A0Y("Failed to access ", cls), e);
                    } catch (InstantiationException e2) {
                        throw new RuntimeException(AnonymousClass001.A0Z(" cannot be instantiated.", AnonymousClass001.A0h(cls, "A ")), e2);
                    } catch (InvocationTargetException e3) {
                        throw new RuntimeException(AnonymousClass001.A0Y("An exception happened in constructor of ", cls), e3.getCause());
                    }
                }
                t = (T) AnonymousClass001.A0Q(savedStateHandleController.A01, constructor);
                t.setTagIfAbsent("androidx.lifecycle.savedstate.vm.tag", savedStateHandleController);
                return t;
            }
        }
        return (T) this.A04.create(cls);
    }

    @SuppressLint({"LambdaLast"})
    public C0NX(@Nullable Application application, @NonNull Bundle bundle, @Nullable InterfaceC06340uu interfaceC06340uu) {
        C0v5 c0v5;
        this.A01 = interfaceC06340uu.getSavedStateRegistry();
        this.A00 = interfaceC06340uu.getLifecycle();
        this.A03 = bundle;
        this.A02 = application;
        if (application != null) {
            C0NU c0nu = C0NU.A01;
            c0v5 = c0nu;
            if (c0nu == null) {
                C0NU c0nu2 = new C0NU(application);
                C0NU.A01 = c0nu2;
                c0v5 = c0nu2;
            }
        } else {
            C0v5 c0v52 = C0v5.A00;
            c0v5 = c0v52;
            if (c0v52 == null) {
                C0v5 c0v53 = new C0v5();
                C0v5.A00 = c0v53;
                c0v5 = c0v53;
            }
        }
        this.A04 = c0v5;
    }

    @Override // kotlin.C0v6, kotlin.InterfaceC01510En
    @NonNull
    public final <T extends C0Em> T create(@NonNull Class<T> cls) {
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return (T) A00(canonicalName, cls);
        }
        throw AnonymousClass001.A0M("Local and anonymous classes can not be ViewModels");
    }
}
