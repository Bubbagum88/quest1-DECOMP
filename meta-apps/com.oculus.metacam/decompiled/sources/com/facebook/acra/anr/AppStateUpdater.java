package com.facebook.acra.anr;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.reliability.anr.AnrState;
import com.facebook.reliability.anr.ForegroundTransitionListener;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AppStateUpdater {
    public final List<ForegroundTransitionListener> mListeners = new ArrayList();

    public boolean isAppInForegroundV1() {
        return false;
    }

    public boolean isAppInForegroundV2() {
        return false;
    }

    public void addForegroundTransitionListener(ForegroundTransitionListener foregroundTransitionListener) {
        synchronized (this.mListeners) {
            this.mListeners.add(foregroundTransitionListener);
        }
    }

    public void callListenerBackground() {
        synchronized (this.mListeners) {
            Iterator<ForegroundTransitionListener> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw new NullPointerException("onBackground");
            }
        }
    }

    public void callListenersForeground() {
        synchronized (this.mListeners) {
            Iterator<ForegroundTransitionListener> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw new NullPointerException("onForeground");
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

    public void removeForegroundTransitionListener(ForegroundTransitionListener foregroundTransitionListener) {
        synchronized (this.mListeners) {
            this.mListeners.remove(foregroundTransitionListener);
        }
    }

    public void updateAnrState(AnrState anrState) {
        throw new AbstractMethodError("Method needs to be overridden");
    }

    public void updateAnrState(AnrState anrState, @Nullable Runnable runnable) {
        updateAnrState(anrState);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public void updateAnrState(AnrState anrState, boolean z, @Nullable Runnable runnable) {
        updateAnrState(anrState, runnable);
    }
}
