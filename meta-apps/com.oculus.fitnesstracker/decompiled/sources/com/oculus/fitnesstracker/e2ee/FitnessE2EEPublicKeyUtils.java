package com.oculus.fitnesstracker.e2ee;

import X.C03360Rq;
import X.C06910gm;
import X.C06920gn;
import X.C15651Ci;
import X.C15O;
import X.C1CS;
import X.C1CT;
import X.C1DC;
import X.InterfaceC15631Cc;
import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import java.util.List;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class FitnessE2EEPublicKeyUtils {
    public static C1CS getPublicKeyStore(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase) {
        return new C1CS(new C03360Rq(), new C15O(context).A00().A00(C06920gn.A0T(fitnessE2EEProductUseCase, "public_key_e2ee_")));
    }

    public static ListenableFuture downloadPublicKeys(final Context context, final FitnessE2EEProductUseCase fitnessE2EEProductUseCase, OkHttpClient okHttpClient, String str) {
        final String obj = fitnessE2EEProductUseCase.toString();
        final SettableFuture settableFuture = new SettableFuture();
        new C15651Ci(C1DC.OCULUS, obj, str, okHttpClient).A00(new InterfaceC15631Cc() { // from class: com.oculus.fitnesstracker.e2ee.FitnessE2EEPublicKeyUtils.1
            @Override // X.InterfaceC15631Cc
            public void onFailure(Throwable th) {
                settableFuture.setException(th);
            }

            @Override // X.InterfaceC15631Cc
            public void onSuccess(List list) {
                C1CS publicKeyStore = FitnessE2EEPublicKeyUtils.getPublicKeyStore(context, fitnessE2EEProductUseCase);
                if (list.isEmpty()) {
                    if (!publicKeyStore.A01()) {
                        settableFuture.setException(C06910gm.A0Y(StringFormatUtil.formatStrLocaleSafe("Failed to clear public keys for use case %s", obj)));
                        return;
                    }
                } else if (!publicKeyStore.A02(list)) {
                    settableFuture.setException(C06910gm.A0Y(StringFormatUtil.formatStrLocaleSafe("Failed to store %s public keys for use case %s", Integer.valueOf(list.size()), obj)));
                    return;
                }
                settableFuture.set(null);
            }
        });
        return settableFuture;
    }

    public static List getPublicKeys(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase) {
        C1CS publicKeyStore = getPublicKeyStore(context, fitnessE2EEProductUseCase);
        return C1CT.A00(C1CS.A00(publicKeyStore.A00, publicKeyStore, false));
    }

    public static void wipePublicKeys(Context context, FitnessE2EEProductUseCase fitnessE2EEProductUseCase) {
        getPublicKeyStore(context, fitnessE2EEProductUseCase).A01();
    }
}
