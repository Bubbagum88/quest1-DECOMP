package com.facebook.acra.anr;

import X.AnonymousClass000;
import X.C0ql;
import X.InterfaceC01070qm;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public abstract class AppStateUpdater {
    public final List mListeners = AnonymousClass000.A0v();

    public boolean isAppInForegroundV1() {
        return false;
    }

    public boolean isAppInForegroundV2() {
        return false;
    }

    public void addForegroundTransitionListener(InterfaceC01070qm interfaceC01070qm) {
        synchronized (this.mListeners) {
            this.mListeners.add(interfaceC01070qm);
        }
    }

    public void callListenerBackground() {
        synchronized (this.mListeners) {
            Iterator it = this.mListeners.iterator();
            while (it.hasNext()) {
                ((InterfaceC01070qm) it.next()).onBackground();
            }
        }
    }

    public void callListenersForeground() {
        synchronized (this.mListeners) {
            Iterator it = this.mListeners.iterator();
            while (it.hasNext()) {
                ((InterfaceC01070qm) it.next()).onForeground();
            }
        }
    }

    public int getForegroundTransitionListenerCount() {
        int size;
        synchronized (this.mListeners) {
            size = this.mListeners.size();
        }
        return size;
    }

    public void removeForegroundTransitionListener(InterfaceC01070qm interfaceC01070qm) {
        synchronized (this.mListeners) {
            this.mListeners.remove(interfaceC01070qm);
        }
    }

    public void updateAnrState(C0ql c0ql, Runnable runnable) {
        updateAnrState(c0ql);
        if (runnable != null) {
            runnable.run();
        }
    }

    public void updateAnrState(C0ql c0ql, boolean z, Runnable runnable) {
        updateAnrState(c0ql, runnable);
    }

    public void updateAnrState(C0ql c0ql) {
        throw new AbstractMethodError("Method needs to be overridden");
    }
}
