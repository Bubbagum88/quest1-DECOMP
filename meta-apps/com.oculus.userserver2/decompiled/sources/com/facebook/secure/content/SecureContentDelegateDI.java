package com.facebook.secure.content;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import kotlin.C3T;
import kotlin.C8N;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class SecureContentDelegateDI extends DeferredInitAbstractContentProviderDIDelegate {
    @Override // com.facebook.secure.content.DeferredInitAbstractContentProviderDelegate
    public final boolean A0M() {
        return C8N.A03(((C3T) this).A00.getContext());
    }

    public SecureContentDelegateDI(DeferredInitContentProvider deferredInitContentProvider) {
        super(deferredInitContentProvider);
    }
}
