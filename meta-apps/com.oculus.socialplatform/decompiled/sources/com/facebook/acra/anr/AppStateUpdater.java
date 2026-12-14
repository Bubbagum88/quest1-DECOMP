package com.facebook.acra.anr;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C4aL;
import kotlin.InterfaceC17514Zh;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public abstract class AppStateUpdater {
    public final List<InterfaceC17514Zh> mListeners = AnonymousClass001.A0m();

    public boolean isAppInForegroundV1() {
        return false;
    }

    public boolean isAppInForegroundV2() {
        return false;
    }

    public void addForegroundTransitionListener(InterfaceC17514Zh interfaceC17514Zh) {
        synchronized (this.mListeners) {
            this.mListeners.add(interfaceC17514Zh);
        }
    }

    public void callListenerBackground() {
        synchronized (this.mListeners) {
            Iterator<InterfaceC17514Zh> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass001.A0O("onBackground");
            }
        }
    }

    public void callListenersForeground() {
        synchronized (this.mListeners) {
            Iterator<InterfaceC17514Zh> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass001.A0O("onForeground");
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

    public void removeForegroundTransitionListener(InterfaceC17514Zh interfaceC17514Zh) {
        synchronized (this.mListeners) {
            this.mListeners.remove(interfaceC17514Zh);
        }
    }

    public void updateAnrState(C4aL c4aL) {
        throw new AbstractMethodError("Method needs to be overridden");
    }

    public void updateAnrState(C4aL c4aL, @Nullable Runnable runnable) {
        updateAnrState(c4aL);
        throw null;
    }

    public void updateAnrState(C4aL c4aL, boolean z, @Nullable Runnable runnable) {
        updateAnrState(c4aL, runnable);
    }
}
