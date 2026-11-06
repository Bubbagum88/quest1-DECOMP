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
    private final List<ForegroundTransitionListener> mListeners = new ArrayList();

    public boolean isAppInForegroundV1() {
        return false;
    }

    public boolean isAppInForegroundV2() {
        return false;
    }

    public void updateAnrState(AnrState anrState) {
        throw new AbstractMethodError("Method needs to be overridden");
    }

    public void updateAnrState(AnrState anrState, @Nullable Runnable runnable) {
        updateAnrState(anrState);
        if (runnable != null) {
            runnable.run();
        }
    }

    public void updateAnrState(AnrState anrState, boolean z, @Nullable Runnable runnable) {
        updateAnrState(anrState, runnable);
    }

    public void addForegroundTransitionListener(ForegroundTransitionListener foregroundTransitionListener) {
        synchronized (this.mListeners) {
            this.mListeners.add(foregroundTransitionListener);
        }
    }

    public void removeForegroundTransitionListener(ForegroundTransitionListener foregroundTransitionListener) {
        synchronized (this.mListeners) {
            this.mListeners.remove(foregroundTransitionListener);
        }
    }

    protected void callListenersForeground() {
        synchronized (this.mListeners) {
            Iterator<ForegroundTransitionListener> it = this.mListeners.iterator();
            while (it.hasNext()) {
                it.next().onForeground();
            }
        }
    }

    protected void callListenerBackground() {
        synchronized (this.mListeners) {
            Iterator<ForegroundTransitionListener> it = this.mListeners.iterator();
            while (it.hasNext()) {
                it.next().onBackground();
            }
        }
    }

    protected int getForegroundTransitionListenerCount() {
        int size;
        synchronized (this.mListeners) {
            size = this.mListeners.size();
        }
        return size;
    }
}
