package com.facebook.acra.anr;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.EnumC06900n6;
import kotlin.InterfaceC06950nE;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AppStateUpdater {
    public final List<InterfaceC06950nE> mListeners = AnonymousClass000.A0j();

    public boolean isAppInForegroundV1() {
        return false;
    }

    public boolean isAppInForegroundV2() {
        return false;
    }

    public void addForegroundTransitionListener(InterfaceC06950nE interfaceC06950nE) {
        synchronized (this.mListeners) {
            this.mListeners.add(interfaceC06950nE);
        }
    }

    public void callListenerBackground() {
        synchronized (this.mListeners) {
            Iterator<InterfaceC06950nE> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0K("onBackground");
            }
        }
    }

    public void callListenersForeground() {
        synchronized (this.mListeners) {
            Iterator<InterfaceC06950nE> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0K("onForeground");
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

    public void removeForegroundTransitionListener(InterfaceC06950nE interfaceC06950nE) {
        synchronized (this.mListeners) {
            this.mListeners.remove(interfaceC06950nE);
        }
    }

    public void updateAnrState(EnumC06900n6 enumC06900n6) {
        throw new AbstractMethodError("Method needs to be overridden");
    }

    public void updateAnrState(EnumC06900n6 enumC06900n6, boolean z, @Nullable Runnable runnable) {
        updateAnrState(enumC06900n6, runnable);
    }

    public void updateAnrState(EnumC06900n6 enumC06900n6, @Nullable Runnable runnable) {
        updateAnrState(enumC06900n6);
        throw null;
    }
}
