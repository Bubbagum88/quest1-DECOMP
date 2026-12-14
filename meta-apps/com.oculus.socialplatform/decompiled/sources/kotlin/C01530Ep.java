package kotlin;

import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.lifecycle.SavedStateHandleController;

/* renamed from: X.0Ep, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01530Ep {
    public static final String DEFAULT_KEY = "androidx.lifecycle.ViewModelProvider.DefaultKey";
    public final InterfaceC01510En mFactory;
    public final C0Eq mViewModelStore;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [X.0En] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C01530Ep(@androidx.annotation.NonNull kotlin.InterfaceC01540Er r3) {
        /*
            r2 = this;
            X.0Eq r1 = r3.getViewModelStore()
            boolean r0 = r3 instanceof kotlin.C0ES
            if (r0 == 0) goto L12
            X.0ES r3 = (kotlin.C0ES) r3
            X.0En r0 = r3.getDefaultViewModelProviderFactory()
        Le:
            r2.<init>(r1, r0)
            return
        L12:
            X.0v5 r0 = kotlin.C0v5.A00
            if (r0 != 0) goto Le
            X.0v5 r0 = new X.0v5
            r0.<init>()
            kotlin.C0v5.A00 = r0
            goto Le
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01530Ep.<init>(X.0Er):void");
    }

    @NonNull
    @MainThread
    public <T extends C0Em> T get(@NonNull Class<T> cls) {
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return (T) get(AnonymousClass001.A0Z(canonicalName, AnonymousClass001.A0i("androidx.lifecycle.ViewModelProvider.DefaultKey:")), cls);
        }
        throw AnonymousClass001.A0M("Local and anonymous classes can not be ViewModels");
    }

    public C01530Ep(@NonNull C0Eq c0Eq, @NonNull InterfaceC01510En interfaceC01510En) {
        this.mFactory = interfaceC01510En;
        this.mViewModelStore = c0Eq;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @NonNull
    @MainThread
    public <T extends C0Em> T get(@NonNull String str, @NonNull Class<T> cls) {
        T t;
        T t2 = (T) this.mViewModelStore.get(str);
        boolean isInstance = cls.isInstance(t2);
        InterfaceC01510En interfaceC01510En = this.mFactory;
        if (isInstance) {
            if (interfaceC01510En instanceof C01520Eo) {
                C0NX c0nx = (C0NX) ((C01520Eo) interfaceC01510En);
                C0GY c0gy = c0nx.A01;
                C0EW c0ew = c0nx.A00;
                SavedStateHandleController savedStateHandleController = (SavedStateHandleController) t2.getTag("androidx.lifecycle.savedstate.vm.tag");
                if (savedStateHandleController != null && !savedStateHandleController.A00) {
                    SavedStateHandleController.A00(c0ew, savedStateHandleController, c0gy);
                    SavedStateHandleController.A01(c0ew, c0gy);
                }
            }
            return t2;
        }
        if (interfaceC01510En instanceof C0v6) {
            t = (T) ((C0v6) interfaceC01510En).A00(str, cls);
        } else {
            t = (T) interfaceC01510En.create(cls);
        }
        this.mViewModelStore.put(str, t);
        return t;
    }

    public C01530Ep(@NonNull InterfaceC01540Er interfaceC01540Er, @NonNull InterfaceC01510En interfaceC01510En) {
        this(interfaceC01540Er.getViewModelStore(), interfaceC01510En);
    }
}
