package com.facebook.acra.anr;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C1iO;
import kotlin.C1oA;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class AppStateUpdater {
    public final List<C1oA> mListeners = AnonymousClass000.A0c();

    public boolean isAppInForegroundV1() {
        return false;
    }

    public boolean isAppInForegroundV2() {
        return false;
    }

    public void addForegroundTransitionListener(C1oA c1oA) {
        synchronized (this.mListeners) {
            this.mListeners.add(c1oA);
        }
    }

    public void callListenerBackground() {
        synchronized (this.mListeners) {
            Iterator<C1oA> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0I("onBackground");
            }
        }
    }

    public void callListenersForeground() {
        synchronized (this.mListeners) {
            Iterator<C1oA> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0I("onForeground");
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

    public void removeForegroundTransitionListener(C1oA c1oA) {
        synchronized (this.mListeners) {
            this.mListeners.remove(c1oA);
        }
    }

    public void updateAnrState(C1iO c1iO, @Nullable Runnable runnable) {
        updateAnrState(c1iO);
        throw null;
    }

    public void updateAnrState(C1iO c1iO, boolean z, @Nullable Runnable runnable) {
        updateAnrState(c1iO, runnable);
    }

    public void updateAnrState(C1iO c1iO) {
        throw new AbstractMethodError("Method needs to be overridden");
    }
}
