package com.oculus.common.init;

import java.util.ArrayList;
import kotlin.AnonymousClass00;

/* loaded from: classes.dex */
public class AppInitLock {
    public boolean initialized;
    public ArrayList<Listener> listeners = AnonymousClass00.A0P();

    public static abstract class Listener {
    }

    public final synchronized void A00() {
        while (!this.initialized) {
            try {
                wait();
            } catch (InterruptedException e) {
                throw new RuntimeException(e);
            }
        }
    }
}
