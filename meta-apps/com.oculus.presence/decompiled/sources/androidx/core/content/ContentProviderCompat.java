package androidx.core.content;

import X.AnonymousClass000;
import android.content.ContentProvider;
import android.content.Context;

/* loaded from: classes.dex */
public final class ContentProviderCompat {
    public static Context requireContext(ContentProvider contentProvider) {
        Context context = contentProvider.getContext();
        if (context != null) {
            return context;
        }
        throw AnonymousClass000.A0Z("Cannot find context from the provider.");
    }
}
