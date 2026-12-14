package com.oculus.modules;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.localfilemanager.MediaStoreFileModifier;
import com.oculus.modules.codegen.MediaStoreFileModifierModule;
import com.oculus.modules.codegen.Resolver;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaStoreFileModifierModuleImpl extends MediaStoreFileModifierModule {
    private static final String TAG = "MediaStoreFileModifierModuleImpl";
    private final Context mContext;

    public MediaStoreFileModifierModuleImpl(Context context) {
        this.mContext = context;
    }

    private void modifyFile(final MediaStoreFileModifier.MediaStoreFileModifierRequest mediaStoreFileModifierRequest, Resolver<Boolean> resolver) {
        if (mediaStoreFileModifierRequest == null) {
            Log.d(TAG, "MediaStoreFileModifierRequest is null, unable to modify file.");
            resolver.reject(new Throwable("Request was null, could not modify file"));
        } else {
            new Thread(new Runnable() { // from class: com.oculus.modules.MediaStoreFileModifierModuleImpl.1
                @Override // java.lang.Runnable
                public void run() {
                    MediaStoreFileModifier.modifyFile(mediaStoreFileModifierRequest);
                }
            }).start();
        }
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileModifierModule
    public void deleteFileImpl(String str, final Resolver<Boolean> resolver) {
        Runnable runnable = new Runnable() { // from class: com.oculus.modules.MediaStoreFileModifierModuleImpl.2
            @Override // java.lang.Runnable
            public void run() {
                resolver.reject(new Throwable("Could not delete file"));
            }
        };
        modifyFile(MediaStoreFileModifier.MediaStoreFileModifierRequest.create(this.mContext, str, MediaStoreFileModifier.MediaStoreFileModifierRequestType.DELETE_FILE, new Runnable() { // from class: com.oculus.modules.MediaStoreFileModifierModuleImpl.3
            @Override // java.lang.Runnable
            public void run() {
                resolver.resolve(Boolean.TRUE);
            }
        }, runnable), resolver);
    }
}
