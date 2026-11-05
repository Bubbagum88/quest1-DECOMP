package com.oculus.common.init;

import com.oculus.util.thread.ThreadUtils;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class AppInitLock {
    public boolean initialized;
    public ArrayList<Listener> listeners = AnonymousClass000.A0j();

    public static abstract class Listener {
    }

    public final void A00() {
        synchronized (this) {
            this.initialized = true;
            notifyAll();
        }
        Runnable runnable = new Runnable() { // from class: com.oculus.common.init.AppInitLock.1
            @Override // java.lang.Runnable
            public final void run() {
                ArrayList<Listener> arrayList;
                AppInitLock appInitLock = AppInitLock.this;
                synchronized (appInitLock) {
                    arrayList = appInitLock.listeners;
                    appInitLock.listeners = AnonymousClass000.A0j();
                }
                Iterator<Listener> it = arrayList.iterator();
                if (it.hasNext()) {
                    it.next();
                    throw AnonymousClass000.A0K("onInitialized");
                }
            }
        };
        if (ThreadUtils.A01()) {
            runnable.run();
        } else {
            C08520qb.A0K().post(runnable);
        }
    }

    public final synchronized void A01() {
        while (!this.initialized) {
            try {
                wait();
            } catch (InterruptedException e) {
                throw C08540qd.A0j(e);
            }
        }
    }
}
