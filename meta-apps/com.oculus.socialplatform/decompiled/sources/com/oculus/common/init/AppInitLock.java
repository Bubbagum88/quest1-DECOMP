package com.oculus.common.init;

import com.oculus.util.thread.ThreadUtils;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class AppInitLock {
    public boolean initialized;
    public ArrayList<Listener> listeners = AnonymousClass001.A0m();

    public static abstract class Listener {
        public abstract void onInitialized();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyListenersOnUiThread() {
        ArrayList<Listener> arrayList;
        synchronized (this) {
            arrayList = this.listeners;
            this.listeners = AnonymousClass001.A0m();
        }
        Iterator<Listener> it = arrayList.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass001.A0O("onInitialized");
        }
    }

    public void addInitializationListener(Listener listener) {
        boolean z;
        synchronized (this) {
            if (!this.listeners.contains(listener)) {
                this.listeners.add(listener);
            }
            z = this.initialized;
        }
        if (z) {
            notifyListeners();
        }
    }

    public synchronized boolean isInitialized() {
        return this.initialized;
    }

    public void notifyAppInitializationComplete() {
        synchronized (this) {
            this.initialized = true;
            notifyAll();
        }
        notifyListeners();
    }

    public synchronized void waitForInitialization() {
        while (!this.initialized) {
            try {
                wait();
            } catch (InterruptedException e) {
                throw C1Gf.A0H(e);
            }
        }
    }

    private void notifyListeners() {
        ThreadUtils.runOnUiThread(new Runnable() { // from class: com.oculus.common.init.AppInitLock.1
            @Override // java.lang.Runnable
            public void run() {
                AppInitLock.this.notifyListenersOnUiThread();
            }
        });
    }
}
