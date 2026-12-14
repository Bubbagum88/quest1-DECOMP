package com.facebook.secure.content;

import com.facebook.secure.providerinit.DeferredInitContentProvider;

/* loaded from: classes.dex */
public abstract class PublicContentDelegate extends DeferredInitAbstractContentProviderNoDIDelegate {
    public PublicContentDelegate(DeferredInitContentProvider parent) {
        super(parent);
    }

    @Override // com.facebook.secure.content.DeferredInitAbstractContentProviderNoDIDelegate
    protected boolean onCheckPermissions() {
        return true;
    }
}
