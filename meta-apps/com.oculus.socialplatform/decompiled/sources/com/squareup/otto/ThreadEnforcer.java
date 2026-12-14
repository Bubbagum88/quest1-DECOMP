package com.squareup.otto;

import android.os.Looper;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public interface ThreadEnforcer {
    public static final ThreadEnforcer ANY = new ThreadEnforcer() { // from class: com.squareup.otto.ThreadEnforcer.1
        @Override // com.squareup.otto.ThreadEnforcer
        public void enforce(Bus bus) {
        }
    };
    public static final ThreadEnforcer MAIN = new ThreadEnforcer() { // from class: com.squareup.otto.ThreadEnforcer.2
        @Override // com.squareup.otto.ThreadEnforcer
        public void enforce(Bus bus) {
            if (Looper.myLooper() == Looper.getMainLooper()) {
                return;
            }
            StringBuilder A0h = AnonymousClass001.A0h(bus, "Event bus ");
            A0h.append(" accessed from non-main thread ");
            throw AnonymousClass001.A0N(AnonymousClass001.A0W(Looper.myLooper(), A0h));
        }
    };

    void enforce(Bus bus);
}
