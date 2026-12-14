package com.facebook.secure.content;

import X.AbstractC09970qL;
import X.AbstractC09980qM;
import X.AnonymousClass002;
import com.facebook.systrace.Systrace;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes.dex */
public abstract class DeferredInitAbstractContentProviderDelegate extends AbstractC09980qM {
    public final AtomicBoolean A00;

    public DeferredInitAbstractContentProviderDelegate(final AbstractC09970qL abstractC09970qL) {
        new Object(abstractC09970qL) { // from class: X.0qM
            public final AbstractC09970qL A00;

            {
                this.A00 = abstractC09970qL;
            }
        };
        this.A00 = new AtomicBoolean();
        if (Systrace.A07(512L)) {
            Systrace.A03(512L, AnonymousClass002.A07(getClass().getSimpleName(), ".", "onCreate"));
        }
        Systrace.A02(512L);
    }
}
