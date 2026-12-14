package com.facebook.secure.content;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.providerinit.DeferredInitContentProvider;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class PublicContentDelegate extends DeferredInitAbstractContentProviderDelegate {
    @Override // com.facebook.secure.content.DeferredInitAbstractContentProviderDelegate
    public final boolean A07() {
        return true;
    }

    public PublicContentDelegate(DeferredInitContentProvider deferredInitContentProvider) {
        super(deferredInitContentProvider);
    }
}
