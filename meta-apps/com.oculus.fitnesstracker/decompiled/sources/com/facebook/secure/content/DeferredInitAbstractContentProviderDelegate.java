package com.facebook.secure.content;

import X.AnonymousClass000;
import X.C000200j;
import X.C1ZS;
import X.C1ZT;
import com.facebook.systrace.Systrace;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public abstract class DeferredInitAbstractContentProviderDelegate extends C1ZT {
    public final AtomicBoolean A00;

    public DeferredInitAbstractContentProviderDelegate(final C1ZS c1zs) {
        new Object(c1zs) { // from class: X.1ZT
            public final C1ZS A00;

            {
                this.A00 = c1zs;
            }
        };
        this.A00 = new AtomicBoolean();
        if (Systrace.A0A(512L)) {
            Systrace.A03(512L, C000200j.A0H(AnonymousClass000.A0J(this), ".", "onCreate"));
        }
        Systrace.A02(512L);
    }
}
