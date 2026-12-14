package com.facebook.content;

import X.AbstractC09970qL;
import X.C0M5;
import com.facebook.secure.content.DeferredInitAbstractContentProviderDIDelegate;

/* loaded from: classes2.dex */
public abstract class FirstPartySecureContentProviderDelegate extends DeferredInitAbstractContentProviderDIDelegate {
    public final C0M5 A00;

    public FirstPartySecureContentProviderDelegate(AbstractC09970qL abstractC09970qL) {
        super(abstractC09970qL);
        this.A00 = new C0M5(this) { // from class: X.1Kj
            public C0NR A00;
            public volatile Object A01;

            @Override // X.C08J
            public final Object get() {
                synchronized (this) {
                    throw AnonymousClass000.A0B("getContext");
                }
            }

            {
                try {
                    throw AnonymousClass000.A0B("getContext");
                } catch (NullPointerException unused) {
                    this.A00 = this;
                }
            }
        };
    }
}
