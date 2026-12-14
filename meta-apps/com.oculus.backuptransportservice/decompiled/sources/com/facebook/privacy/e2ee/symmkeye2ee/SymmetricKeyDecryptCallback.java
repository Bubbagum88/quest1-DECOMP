package com.facebook.privacy.e2ee.symmkeye2ee;

import com.facebook.privacy.aptcrypto.SymmKeyEncryptionException;
import java.util.List;

/* loaded from: classes.dex */
public interface SymmetricKeyDecryptCallback {
    void onDecryptPartialSuccess(List<byte[]> list, List<SymmKeyEncryptionException> list2, List<SymmEncryptedData> list3);

    void onDecryptSuccess(List<byte[]> list);

    void onDecryptionFailure(List<SymmKeyEncryptionException> list, List<SymmEncryptedData> list2);
}
