package com.facebook.msys.mci;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00290Ro;
import X.C0SO;
import X.C0Sc;
import X.InterfaceC00260Qh;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.simplejni.NativeHolder;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class NotificationCenter {
    public static final String TAG = "NotificationCenter";
    public final Set mMainConfig;
    public NativeHolder mNativeHolder;
    public final Map mNativeScopeToJavaScope;
    public final Map mObserverConfigs;

    public interface NotificationCallback {
        void onNewNotification(String str, InterfaceC00260Qh interfaceC00260Qh, Map map);
    }

    private native void addObserverNative(String str);

    private void dispatchNotificationToCallbacks(final String str, Long l, Object obj) {
        final InterfaceC00260Qh interfaceC00260Qh;
        Set set;
        if (obj != null && !(obj instanceof Map)) {
            throw AnonymousClass003.A0P(AnonymousClass000.A0k(AnonymousClass000.A0i(obj), AnonymousClass000.A0n("Native layer of msys reported a notification whose payload could not be serialized into a Java Map. Instead, it's of type ")));
        }
        final Map map = (Map) obj;
        final ArrayList A0v = AnonymousClass000.A0v();
        synchronized (this) {
            interfaceC00260Qh = l != null ? (InterfaceC00260Qh) this.mNativeScopeToJavaScope.get(l) : null;
            Iterator A12 = AnonymousClass000.A12(this.mObserverConfigs);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                C00290Ro c00290Ro = (C00290Ro) A17.getValue();
                if (c00290Ro.A01.contains(str) || ((set = (Set) c00290Ro.A00.get(interfaceC00260Qh)) != null && set.contains(str))) {
                    A0v.add((NotificationCallback) A17.getKey());
                }
            }
        }
        if (A0v.isEmpty()) {
            return;
        }
        Execution.executePossiblySync(new C0SO() { // from class: X.0fY
            public static final String __redex_internal_original_name = "NotificationCenter$2";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("dispatchNotificationToCallbacks");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator it = A0v.iterator();
                while (it.hasNext()) {
                    ((NotificationCenter.NotificationCallback) it.next()).onNewNotification(str, interfaceC00260Qh, map);
                }
            }
        }, 1);
    }

    private native NativeHolder initNativeHolder();

    private native void removeObserverNative(String str);

    private boolean scopeExistInAnyConfig(InterfaceC00260Qh interfaceC00260Qh) {
        if (interfaceC00260Qh == null) {
            return false;
        }
        Iterator A12 = AnonymousClass000.A12(this.mObserverConfigs);
        while (A12.hasNext()) {
            if (((C00290Ro) AnonymousClass000.A17(A12).getValue()).A00.containsKey(interfaceC00260Qh)) {
                return true;
            }
        }
        return false;
    }

    public synchronized void addObserver(NotificationCallback notificationCallback, String str, InterfaceC00260Qh interfaceC00260Qh) {
        if (notificationCallback == null || str == null) {
            throw null;
        }
        if (!observerHasConfig(notificationCallback, str, interfaceC00260Qh)) {
            if (interfaceC00260Qh != null) {
                addScopeToMappingOfNativeToJava(interfaceC00260Qh);
            }
            addObserverConfig(notificationCallback, str, interfaceC00260Qh);
            if (this.mMainConfig.add(str)) {
                addObserverNative(str);
            }
        }
    }

    public synchronized void removeEveryObserver(NotificationCallback notificationCallback) {
        HashSet hashSet;
        HashMap A11;
        if (notificationCallback == null) {
            throw null;
        }
        C00290Ro c00290Ro = (C00290Ro) this.mObserverConfigs.get(notificationCallback);
        if (c00290Ro != null) {
            synchronized (c00290Ro) {
                try {
                    hashSet = new HashSet(c00290Ro.A01);
                    A11 = AnonymousClass001.A11();
                    Iterator it = new HashSet(c00290Ro.A00.entrySet()).iterator();
                    while (it.hasNext()) {
                        Map.Entry A17 = AnonymousClass000.A17(it);
                        A11.put((InterfaceC00260Qh) A17.getKey(), new HashSet((Collection) A17.getValue()));
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            Iterator it2 = hashSet.iterator();
            while (it2.hasNext()) {
                removeObserver(notificationCallback, AnonymousClass001.A0y(it2), null);
            }
            Iterator A12 = AnonymousClass000.A12(A11);
            while (A12.hasNext()) {
                Map.Entry A172 = AnonymousClass000.A17(A12);
                InterfaceC00260Qh interfaceC00260Qh = (InterfaceC00260Qh) A172.getKey();
                Iterator it3 = ((Set) A172.getValue()).iterator();
                while (it3.hasNext()) {
                    removeObserver(notificationCallback, AnonymousClass001.A0y(it3), interfaceC00260Qh);
                }
            }
            this.mObserverConfigs.remove(notificationCallback);
        }
    }

    public synchronized void removeObserver(NotificationCallback notificationCallback, String str, InterfaceC00260Qh interfaceC00260Qh) {
        if (notificationCallback == null || str == null) {
            throw null;
        }
        if (observerHasConfig(notificationCallback, str, interfaceC00260Qh)) {
            removeObserverConfig(notificationCallback, str, interfaceC00260Qh);
            if (interfaceC00260Qh != null && !scopeExistInAnyConfig(interfaceC00260Qh)) {
                removeScopeFromNativeToJavaMappings(interfaceC00260Qh);
            }
            if (!notificationNameExistsInSomeObserver(str)) {
                this.mMainConfig.remove(str);
                removeObserverNative(str);
            }
        }
    }

    private boolean addObserverConfig(NotificationCallback notificationCallback, String str, InterfaceC00260Qh interfaceC00260Qh) {
        Set set;
        C00290Ro c00290Ro = (C00290Ro) this.mObserverConfigs.get(notificationCallback);
        if (c00290Ro == null) {
            c00290Ro = new C00290Ro();
            this.mObserverConfigs.put(notificationCallback, c00290Ro);
        }
        if (interfaceC00260Qh == null) {
            set = c00290Ro.A01;
        } else {
            Map map = c00290Ro.A00;
            set = (Set) map.get(interfaceC00260Qh);
            if (set == null) {
                set = AnonymousClass002.A0w();
                map.put(interfaceC00260Qh, set);
            }
        }
        return set.add(str);
    }

    private void addScopeToMappingOfNativeToJava(InterfaceC00260Qh interfaceC00260Qh) {
        this.mNativeScopeToJavaScope.put(Long.valueOf(interfaceC00260Qh.getNativeReference()), interfaceC00260Qh);
    }

    private boolean notificationNameExistsInSomeObserver(String str) {
        Iterator A12 = AnonymousClass000.A12(this.mObserverConfigs);
        while (A12.hasNext()) {
            C00290Ro c00290Ro = (C00290Ro) AnonymousClass000.A17(A12).getValue();
            if (c00290Ro.A01.contains(str)) {
                return true;
            }
            Iterator it = new HashSet(c00290Ro.A00.entrySet()).iterator();
            while (it.hasNext()) {
                if (((Set) AnonymousClass000.A17(it).getValue()).contains(str)) {
                    return true;
                }
            }
        }
        return false;
    }

    private boolean observerHasConfig(NotificationCallback notificationCallback, String str, InterfaceC00260Qh interfaceC00260Qh) {
        Set set;
        C00290Ro c00290Ro = (C00290Ro) this.mObserverConfigs.get(notificationCallback);
        if (c00290Ro == null) {
            return false;
        }
        if (interfaceC00260Qh == null) {
            set = c00290Ro.A01;
        } else {
            set = (Set) c00290Ro.A00.get(interfaceC00260Qh);
            if (set == null) {
                return false;
            }
        }
        return set.contains(str);
    }

    private boolean removeObserverConfig(NotificationCallback notificationCallback, String str, InterfaceC00260Qh interfaceC00260Qh) {
        boolean z;
        C00290Ro c00290Ro = (C00290Ro) this.mObserverConfigs.get(notificationCallback);
        if (c00290Ro == null) {
            return false;
        }
        if (interfaceC00260Qh == null) {
            z = c00290Ro.A01.remove(str);
        } else {
            Map map = c00290Ro.A00;
            Set set = (Set) map.get(interfaceC00260Qh);
            if (set != null) {
                z = set.remove(str);
                if (set.isEmpty()) {
                    map.remove(interfaceC00260Qh);
                }
            } else {
                z = false;
            }
        }
        if (c00290Ro.A01.isEmpty() && c00290Ro.A00.isEmpty()) {
            this.mObserverConfigs.remove(notificationCallback);
        }
        return z;
    }

    private void removeScopeFromNativeToJavaMappings(InterfaceC00260Qh interfaceC00260Qh) {
        this.mNativeScopeToJavaScope.remove(Long.valueOf(interfaceC00260Qh.getNativeReference()));
    }

    private void setNativeHolder(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public boolean isThereAnyPendingConfig() {
        return (this.mMainConfig.isEmpty() && this.mObserverConfigs.isEmpty() && this.mNativeScopeToJavaScope.isEmpty()) ? false : true;
    }

    static {
        C0Sc.A00();
    }

    public NotificationCenter(boolean z) {
        this.mNativeScopeToJavaScope = AnonymousClass001.A11();
        this.mObserverConfigs = AnonymousClass001.A11();
        this.mMainConfig = AnonymousClass002.A0w();
        if (z) {
            return;
        }
        this.mNativeHolder = initNativeHolder();
    }

    public NotificationCenter() {
        this(false);
    }
}
