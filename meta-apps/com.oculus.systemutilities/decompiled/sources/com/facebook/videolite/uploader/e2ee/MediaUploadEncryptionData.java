package com.facebook.videolite.uploader.e2ee;

import java.io.InputStream;
import java.util.Map;

/* compiled from: MediaUploadEncryptionData.kt */
/* loaded from: classes.dex */
public interface MediaUploadEncryptionData {
    InputStream getEncryptedDataStream$337612f() throws EncryptionExecutionException;

    String getId() throws EncryptionExecutionException;

    Map<String, String> getRequestHeaders() throws EncryptionExecutionException;
}
