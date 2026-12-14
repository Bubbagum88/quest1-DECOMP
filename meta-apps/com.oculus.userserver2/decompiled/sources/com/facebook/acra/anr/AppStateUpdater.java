package com.facebook.acra.anr;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.EnumC00030m;
import kotlin.InterfaceC00040n;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AppStateUpdater {
    public final List<InterfaceC00040n> mListeners = AnonymousClass00.A0P();

    public boolean isAppInForegroundV1() {
        return false;
    }

    public boolean isAppInForegroundV2() {
        return false;
    }

    public void addForegroundTransitionListener(InterfaceC00040n interfaceC00040n) {
        synchronized (this.mListeners) {
            this.mListeners.add(interfaceC00040n);
        }
    }

    public void callListenerBackground() {
        synchronized (this.mListeners) {
            Iterator<InterfaceC00040n> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass00.A0B("onBackground");
            }
        }
    }

    public void callListenersForeground() {
        synchronized (this.mListeners) {
            Iterator<InterfaceC00040n> it = this.mListeners.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass00.A0B("onForeground");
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

    public void removeForegroundTransitionListener(InterfaceC00040n interfaceC00040n) {
        synchronized (this.mListeners) {
            this.mListeners.remove(interfaceC00040n);
        }
    }

    public void updateAnrState(EnumC00030m enumC00030m) {
        throw new AbstractMethodError("Method needs to be overridden");
    }

    public void updateAnrState(EnumC00030m enumC00030m, @Nullable Runnable runnable) {
        updateAnrState(enumC00030m);
        throw null;
    }

    public void updateAnrState(EnumC00030m enumC00030m, boolean z, @Nullable Runnable runnable) {
        updateAnrState(enumC00030m, runnable);
    }
}
