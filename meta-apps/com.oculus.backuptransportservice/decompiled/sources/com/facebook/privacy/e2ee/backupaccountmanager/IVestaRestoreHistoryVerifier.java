package com.facebook.privacy.e2ee.backupaccountmanager;

import com.facebook.vesta.VestaClientException;

/* loaded from: classes.dex */
public interface IVestaRestoreHistoryVerifier {
    boolean verify(byte[] bArr, byte[] bArr2, long j, short s, long[] jArr, byte[] bArr3, byte[] bArr4) throws VestaClientException;
}
