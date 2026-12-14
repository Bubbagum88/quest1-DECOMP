package com.facebook.redex;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C0H2;
import X.C15661Cm;
import X.C15701Cr;
import X.C1CN;
import X.C1CU;
import X.C1D1;
import X.C1D5;
import X.C1D6;
import X.C1D8;
import X.C1D9;
import X.C1DB;
import X.C1DJ;
import X.C1DK;
import X.C1DM;
import X.C1DN;
import com.facebook.privacy.aptcrypto.PublicKeyEncryption;
import com.facebook.privacy.aptcrypto.SymmKeyEncryption;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public class IDxCallbackShape0S0301000_1 implements C1DK {
    public int A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public final int A04;

    public IDxCallbackShape0S0301000_1(Object obj, Object obj2, Object obj3, int i, int i2) {
        this.A04 = i2;
        this.A01 = obj2;
        this.A00 = i;
        this.A03 = obj3;
        this.A02 = obj;
    }

    @Override // X.C1DK
    public final void onFailure(Throwable th) {
        C15661Cm c15661Cm;
        int i;
        int i2;
        switch (this.A04) {
            case 0:
                C0H2.A03("EncryptionClientV2", "Peer public key provider failed to return keys", th);
                C15661Cm.A00(((C1D1) this.A01).A00, null, th, 836637415, this.A00);
                ((C1DM) this.A02).onComplete(null);
                return;
            case 1:
                c15661Cm = ((C1D8) this.A01).A00;
                i = this.A00;
                i2 = 836636834;
                break;
            default:
                c15661Cm = ((C1D9) this.A01).A00;
                i = this.A00;
                i2 = 836648721;
                break;
        }
        c15661Cm.A03(i2, i, "vesta_backup_key_fetch_failure");
        C15661Cm.A01(c15661Cm, (ArrayList) this.A03, i2, i);
        c15661Cm.A04(i2, i, (short) 3);
        ((C1DK) this.A02).onFailure(AnonymousClass000.A0G("No vesta backup key found."));
    }

    @Override // X.C1DK
    public final void onSuccess(List list) {
        C1D5 c1d5;
        C15661Cm c15661Cm;
        int i;
        int i2;
        switch (this.A04) {
            case 0:
                C1D1 c1d1 = (C1D1) this.A01;
                C15661Cm c15661Cm2 = c1d1.A00;
                int i3 = this.A00;
                c15661Cm2.A03(836637415, i3, "fetch_peer_key");
                String valueOf = String.valueOf(list.size());
                QuickPerformanceLogger quickPerformanceLogger = c15661Cm2.A00;
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerAnnotate(836637415, i3, "key_count", valueOf);
                }
                ArrayList A0i = AnonymousClass000.A0i();
                for (byte[] bArr : (List) this.A03) {
                    int andIncrement = c1d1.A03.getAndIncrement();
                    c15661Cm2.A02(836644796, andIncrement);
                    String valueOf2 = String.valueOf(list.size());
                    if (quickPerformanceLogger != null) {
                        quickPerformanceLogger.markerAnnotate(836644796, andIncrement, "key_count", valueOf2);
                    }
                    try {
                        C1DB c1db = C1D1.A04;
                        byte[] generateSymmKeyEncryptionKey = SymmKeyEncryption.generateSymmKeyEncryptionKey(c1db);
                        c15661Cm2.A03(836644796, andIncrement, "symm_key_gen");
                        byte[] symmKeyEncrypt = SymmKeyEncryption.symmKeyEncrypt(c1db, bArr, generateSymmKeyEncryptionKey, true);
                        c15661Cm2.A03(836644796, andIncrement, "symm_key_enc");
                        ArrayList A0i2 = AnonymousClass000.A0i();
                        Iterator it = list.iterator();
                        while (it.hasNext()) {
                            C1CU c1cu = (C1CU) it.next();
                            C1CN c1cn = c1cu.A01;
                            try {
                                byte[] bArr2 = c1cu.A05;
                                A0i2.add(new C1DN(c1cn, c1cu.A03, c1cu.A04, PublicKeyEncryption.publicKeyEncrypt(c1cn, generateSymmKeyEncryptionKey, Arrays.copyOf(bArr2, bArr2.length))));
                            } catch (C15701Cr e) {
                                c15661Cm2.A05(null, e, 836644796, andIncrement);
                            }
                        }
                        c15661Cm2.A03(836644796, andIncrement, "enc_dek_to_peer");
                        String valueOf3 = String.valueOf(A0i2.size());
                        if (quickPerformanceLogger != null) {
                            quickPerformanceLogger.markerAnnotate(836644796, andIncrement, "enc_dek_count", valueOf3);
                        }
                        if (A0i2.isEmpty()) {
                            c15661Cm2.A04(836644796, andIncrement, (short) 3);
                            c1d5 = new C1D5(null, AnonymousClass003.A0C);
                        } else {
                            C1D6 c1d6 = new C1D6(c1db, A0i2, symmKeyEncrypt);
                            if (A0i2.size() < list.size()) {
                                c15661Cm2.A04(836644796, andIncrement, (short) 2);
                                c1d5 = new C1D5(c1d6, AnonymousClass003.A01);
                            } else {
                                c15661Cm2.A04(836644796, andIncrement, (short) 2);
                                c1d5 = new C1D5(c1d6, AnonymousClass003.A00);
                            }
                        }
                    } catch (C1DJ e2) {
                        c15661Cm2.A05(null, e2, 836644796, andIncrement);
                        c15661Cm2.A04(836644796, andIncrement, (short) 3);
                        c1d5 = new C1D5(null, AnonymousClass003.A0C);
                    }
                    A0i.add(c1d5);
                }
                String valueOf4 = String.valueOf(A0i.size());
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerAnnotate(836637415, i3, "enc_data_count", valueOf4);
                }
                c15661Cm2.A04(836637415, i3, (short) 2);
                ((C1DM) this.A02).onComplete(Collections.unmodifiableList(A0i));
                return;
            case 1:
                c15661Cm = ((C1D8) this.A01).A00;
                i = this.A00;
                i2 = 836636834;
                break;
            default:
                c15661Cm = ((C1D9) this.A01).A00;
                i = this.A00;
                i2 = 836648721;
                break;
        }
        c15661Cm.A03(i2, i, "vesta_backup_key_fetch_success");
        ArrayList arrayList = (ArrayList) this.A03;
        arrayList.addAll(list);
        C15661Cm.A01(c15661Cm, arrayList, i2, i);
        c15661Cm.A04(i2, i, (short) 2);
        ((C1DK) this.A02).onSuccess(arrayList);
    }
}
