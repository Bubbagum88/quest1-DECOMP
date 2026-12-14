package com.facebook.assistant.oacr.resourceSystem;

import X.AnonymousClass002;
import X.C0LX;
import android.content.res.AssetManager;
import android.text.TextUtils;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public class ResourceSystem {
    public static final String TAG = "ResourceSystem";
    public final AssetManager mAssetManager;
    public final String mResFolder;

    private String getFilePath(String str) {
        return !TextUtils.isEmpty(this.mResFolder) ? AnonymousClass002.A02(this.mResFolder, str) : str;
    }

    public ResourceSystem(AssetManager assetManager, String str) {
        this.mAssetManager = assetManager;
        if (TextUtils.isEmpty(str)) {
            str = null;
        } else if (!str.endsWith("/")) {
            str = AnonymousClass002.A02(str, "/");
        }
        this.mResFolder = str;
    }

    public boolean exists(String str) {
        try {
            InputStream open = this.mAssetManager.open(getFilePath(str));
            if (open != null) {
                open.close();
            }
            return true;
        } catch (IOException unused) {
            C0LX.A0E(str, TAG, "file doesn't exist: %s");
            return false;
        }
    }

    public ByteBuffer load(String str, long j, long j2) {
        InputStream open;
        byte[] bArr;
        int read;
        String filePath = getFilePath(str);
        String str2 = TAG;
        C0LX.A0E(filePath, str2, "Resource name is '%s'");
        try {
            open = this.mAssetManager.open(filePath, 1);
            try {
                open.skip(j);
                int min = (int) Math.min(open.available(), j2);
                bArr = new byte[min];
                read = open.read(bArr, 0, min);
            } catch (Throwable th) {
                if (open != null) {
                    try {
                        open.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (IOException e) {
            C0LX.A0U(str2, "Unable to read resource '%s'", filePath, e);
        }
        if (read <= 0) {
            open.close();
            return ByteBuffer.allocateDirect(0);
        }
        ByteBuffer allocateDirect = ByteBuffer.allocateDirect(read);
        allocateDirect.put(bArr, 0, read);
        allocateDirect.flip();
        open.close();
        return allocateDirect;
    }

    public long size(String str) {
        String filePath = getFilePath(str);
        try {
            InputStream open = this.mAssetManager.open(filePath, 1);
            try {
                long available = open.available();
                open.close();
                return available;
            } catch (Throwable th) {
                if (open != null) {
                    try {
                        open.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } catch (IOException e) {
            C0LX.A0U(TAG, "Unable to read resource '%s'", filePath, e);
            return -1L;
        }
    }

    public ResourceSystem(AssetManager assetManager) {
        this(assetManager, null);
    }
}
