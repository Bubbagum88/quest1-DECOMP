package com.facebook.secure.content;

/* loaded from: classes.dex */
public abstract class PublicContentProvider extends AbstractContentProviderNoDI {
    @Override // com.facebook.secure.content.AbstractContentProviderNoDI
    protected boolean onCheckPermissions() {
        return true;
    }
}
