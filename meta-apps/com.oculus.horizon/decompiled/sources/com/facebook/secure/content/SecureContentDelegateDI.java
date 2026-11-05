package com.facebook.secure.content;

import android.content.Context;
import android.os.Binder;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.providerinit.DeferredInitContentProvider;
import kotlin.C06400li;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class SecureContentDelegateDI extends DeferredInitAbstractContentProviderDIDelegate {
    @Override // com.facebook.secure.content.DeferredInitAbstractContentProviderDelegate
    public final boolean A0H() {
        Context context = getContext();
        try {
            return C06400li.A06(context, context.getApplicationInfo().uid, Binder.getCallingUid());
        } catch (SecurityException unused) {
            return false;
        }
    }

    public SecureContentDelegateDI(DeferredInitContentProvider deferredInitContentProvider) {
        super(deferredInitContentProvider);
    }
}
