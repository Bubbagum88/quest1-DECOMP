package kotlin;

import android.util.Base64;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.privacy.acs.VoprfRistretto;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.TOculusClientIssuanceElementType;
import com.oculus.graphql.oculus.calls.TOculusIssuanceMessageType;
import com.oculus.graphql.oculus.wps.OculusACSIssueQueryImpl;
import com.oculus.graphql.oculus.wps.OculusACSIssueQueryResponse;
import com.oculus.graphql.oculus.wps.OculusACSIssueQueryResponseImpl;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.ocms.locationservices.wps.network.OcmsACSServerProvider;
import com.oculus.ocms.locationservices.wps.network.OcmsWpsIndexDownloadManager;
import java.security.InvalidKeyException;
import java.security.NoSuchAlgorithmException;
import java.security.SecureRandom;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C07221hh;
import kotlin.C0LP;
import kotlin.C1CJ;
import kotlin.C1Cy;
import kotlin.C1UR;
import kotlin.C1US;
import kotlin.C1XT;
import kotlin.C1aT;
import kotlin.C1en;
import kotlin.C1hr;
import kotlin.C1hs;
import kotlin.C1iq;
import kotlin.C1k7;
import kotlin.EnumC05701Zh;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1XF, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1XF {
    public final /* synthetic */ C1XT A00;
    public final /* synthetic */ byte[] A01;
    public final /* synthetic */ OcmsWpsIndexDownloadManager.AnonymousClass1 A02;

    public C1XF(C1XT c1xt, OcmsWpsIndexDownloadManager.AnonymousClass1 anonymousClass1, byte[] bArr) {
        this.A00 = c1xt;
        this.A01 = bArr;
        this.A02 = anonymousClass1;
    }

    public final void A00(C1US c1us) {
        C1hr c1hrA00;
        C1XT c1xt = this.A00;
        byte[] bArr = this.A01;
        OcmsWpsIndexDownloadManager.AnonymousClass1 anonymousClass1 = this.A02;
        try {
            int i = c1us.A00;
            String str = c1us.A05;
            synchronized (c1xt) {
                System.currentTimeMillis();
                C1aT c1aT = c1xt.A00;
                C1UR c1urA2j = c1aT.A2j(str);
                c1hrA00 = C1XT.A00(c1urA2j, bArr, i);
                if (c1urA2j != null) {
                    if (c1urA2j.A00()) {
                        c1aT.A6V(c1urA2j);
                    } else {
                        c1aT.A1x(c1urA2j);
                    }
                }
                System.currentTimeMillis();
            }
            if (c1hrA00 != null) {
                anonymousClass1.A00(c1hrA00);
                return;
            }
            int i2 = c1us.A01;
            C07221hh c07221hh = new C07221hh(c1xt, c1us, anonymousClass1, bArr);
            System.currentTimeMillis();
            if (i2 <= 0) {
                final String strA05 = AnonymousClass008.A05("Invalid number of tokens requested: ", i2);
                c07221hh.A02.A01(new Exception(strA05) { // from class: X.1k6
                });
                return;
            }
            try {
                VoprfRistretto voprfRistretto = c1xt.A01;
                ArrayList arrayListA0d = AnonymousClass000.A0d(i2);
                SecureRandom secureRandom = new SecureRandom();
                int curveBytes = voprfRistretto.getCurveBytes();
                int i3 = 0;
                do {
                    byte[] bArr2 = new byte[curveBytes];
                    secureRandom.nextBytes(bArr2);
                    byte[] bArr3 = new byte[curveBytes];
                    byte[] bArr4 = new byte[curveBytes];
                    int iBlind = voprfRistretto.blind(bArr2, bArr3, bArr4);
                    if (iBlind != 0) {
                        throw new C1k7(AnonymousClass008.A05("VOPRF blind(...) returned error code: ", iBlind));
                    }
                    arrayListA0d.add(new C1iq(bArr2, bArr4, bArr3));
                    i3++;
                } while (i3 < i2);
                int size = arrayListA0d.size();
                byte[][] bArr5 = new byte[size][];
                for (int i4 = 0; i4 < arrayListA0d.size(); i4++) {
                    byte[] bArr6 = ((C1iq) arrayListA0d.get(i4)).A00;
                    bArr5[i4] = Arrays.copyOf(bArr6, bArr6.length);
                }
                final OcmsACSServerProvider ocmsACSServerProvider = c1xt.A02;
                final C1en c1en = new C1en(c07221hh, c1xt, c1us, arrayListA0d);
                ImmutableList.Builder builder = new ImmutableList.Builder();
                for (int i5 = 0; i5 < size; i5++) {
                    byte[] bArr7 = bArr5[i5];
                    TOculusClientIssuanceElementType tOculusClientIssuanceElementType = new TOculusClientIssuanceElementType();
                    GraphQlCallInput.A05(tOculusClientIssuanceElementType, Base64.encodeToString(bArr7, 10), "issue_data");
                    builder.add((ImmutableList.Builder) tOculusClientIssuanceElementType);
                }
                OculusACSIssueQueryImpl.Builder builder2 = new OculusACSIssueQueryImpl.Builder();
                String str2 = ocmsACSServerProvider.mAcsProjectName;
                builder2.mParams.A00("project_name", str2);
                builder2.isProjectNameSet = AnonymousClass000.A1I(str2);
                TOculusIssuanceMessageType tOculusIssuanceMessageType = new TOculusIssuanceMessageType();
                tOculusIssuanceMessageType.A07("issue_element", builder.build());
                GraphQlCallInput.A05(tOculusIssuanceMessageType, false, "request_proof");
                builder2.mParams.A00.A06(tOculusIssuanceMessageType, "message");
                builder2.isMessageSet = true;
                builder2.mParams.A00("config_id", str);
                builder2.isConfigIdSet = AnonymousClass000.A1I(str);
                ocmsACSServerProvider.mOculusGraphQLExecutor.A2K(builder2.A1Q(), new InterfaceC03910iL<IGraphQLResult<OculusACSIssueQueryResponse>>() { // from class: com.oculus.ocms.locationservices.wps.network.OcmsACSServerProvider.2
                    @Override // kotlin.InterfaceC03910iL
                    public final void A4c(Throwable th) {
                        C0LP.A0M(OcmsACSServerProvider.TAG, "getCredentials: failure", th);
                        ((C1en) c1en).A00.A02.A01(th);
                    }

                    @Override // kotlin.InterfaceC03910iL
                    public final /* bridge */ /* synthetic */ void A4w(IGraphQLResult<OculusACSIssueQueryResponse> iGraphQLResult) throws C1k7 {
                        Object obj = ((C1Cy) iGraphQLResult).A00;
                        if (obj != null) {
                            C1CJ c1cj = (C1CJ) ((OculusACSIssueQueryResponse) obj);
                            if (c1cj.A0D(OculusACSIssueQueryResponseImpl.OculusAcsIssue.class, "oculus_acs_issue") != null) {
                                ImmutableList immutableListA0E = ((C1CJ) ((OculusACSIssueQueryResponse.OculusAcsIssue) c1cj.A0D(OculusACSIssueQueryResponseImpl.OculusAcsIssue.class, "oculus_acs_issue"))).A0E(OculusACSIssueQueryResponseImpl.OculusAcsIssue.Evaluation.class, "evaluation");
                                ImmutableList immutableListA0E2 = ((C1CJ) ((OculusACSIssueQueryResponse.OculusAcsIssue) c1cj.A0D(OculusACSIssueQueryResponseImpl.OculusAcsIssue.class, "oculus_acs_issue"))).A0E(OculusACSIssueQueryResponseImpl.OculusAcsIssue.Proof.class, "proof");
                                int size2 = immutableListA0E.size();
                                byte[][] bArr8 = new byte[size2][];
                                for (int i6 = 0; i6 < immutableListA0E.size(); i6++) {
                                    String strA0I = ((C1CJ) ((OculusACSIssueQueryResponse.OculusAcsIssue.Evaluation) immutableListA0E.get(i6))).A0I(ApiResponseConverter.KEY_DATA);
                                    if (strA0I != null) {
                                        try {
                                            bArr8[i6] = Base64.decode(new JSONObject(strA0I).getString("evaluation_data").getBytes(), 10);
                                        } catch (JSONException unused) {
                                            bArr8[i6] = Base64.decode(strA0I.getBytes(), 10);
                                        }
                                    }
                                }
                                immutableListA0E2.size();
                                for (int i7 = 0; i7 < immutableListA0E2.size(); i7++) {
                                    Base64.decode(((C1CJ) ((OculusACSIssueQueryResponse.OculusAcsIssue.Proof) immutableListA0E2.get(i7))).A0I("c").getBytes(), 10);
                                    Base64.decode(((C1CJ) ((OculusACSIssueQueryResponse.OculusAcsIssue.Proof) immutableListA0E2.get(i7))).A0I("s").getBytes(), 10);
                                }
                                C0LP.A0G(OcmsACSServerProvider.TAG, "getCredentials: success");
                                C1en c1en2 = (C1en) c1en;
                                C1XT c1xt2 = c1en2.A01;
                                System.currentTimeMillis();
                                C1US c1us2 = c1en2.A02;
                                ArrayList arrayList = c1en2.A03;
                                C07221hh c07221hh2 = c1en2.A00;
                                try {
                                    VoprfRistretto voprfRistretto2 = c1xt2.A01;
                                    ArrayList arrayListA0d2 = AnonymousClass000.A0d(arrayList.size());
                                    if (size2 != arrayList.size()) {
                                        throw new C1k7("Number of signatures do not match number of credentials requested.");
                                    }
                                    for (int i8 = 0; i8 < arrayList.size(); i8++) {
                                        C1iq c1iq = (C1iq) arrayList.get(i8);
                                        if (c1iq == null || bArr8[i8] == null) {
                                            throw new C1k7("Token or its blinding factor or its blinded once or its signed blinded nonce is null.");
                                        }
                                        byte[] bArr9 = new byte[voprfRistretto2.getCurveBytes()];
                                        byte[] bArr10 = c1us2.A06;
                                        byte[] bArr11 = c1iq.A01;
                                        byte[] bArr12 = c1iq.A00;
                                        int iUnblind = voprfRistretto2.unblind(bArr10, bArr11, bArr12, bArr8[i8], false, null, null, bArr9);
                                        if (iUnblind != 0) {
                                            throw new C1k7(AnonymousClass008.A05("VOPRF unblind(...) returned error code: ", iUnblind));
                                        }
                                        C1hs c1hs = new C1hs(c1us2.A05, c1iq.A02, bArr9, System.currentTimeMillis() + c1us2.A04);
                                        arrayListA0d2.add(c1hs);
                                        Base64.encodeToString(bArr10, 8);
                                        Base64.encodeToString(c1hs.A02, 8);
                                        Base64.encodeToString(bArr12, 8);
                                        Base64.encodeToString(bArr11, 8);
                                        Base64.encodeToString(bArr8[i8], 8);
                                        Base64.encodeToString(c1hs.A03, 8);
                                    }
                                    ArrayList arrayListA0d3 = AnonymousClass000.A0d(arrayListA0d2.size());
                                    Iterator it = arrayListA0d2.iterator();
                                    while (it.hasNext()) {
                                        C1hs c1hs2 = (C1hs) it.next();
                                        if (c1hs2 == null) {
                                            throw new C1k7("Server configuration or token or its fields used for shared secret derivation are null during getting a cached token.");
                                        }
                                        byte[] bArr13 = c1hs2.A02;
                                        byte[] bArr14 = c1hs2.A03;
                                        byte[] bArr15 = new byte[64];
                                        int iComputeSharedSecret = voprfRistretto2.computeSharedSecret(bArr13, bArr14, bArr15);
                                        if (iComputeSharedSecret != 0) {
                                            throw new C1k7(AnonymousClass008.A05("VOPRF computeSharedSecret(...) returned error code: ", iComputeSharedSecret));
                                        }
                                        String str3 = c1hs2.A01;
                                        Base64.encodeToString(c1us2.A06, 8);
                                        Base64.encodeToString(bArr13, 8);
                                        Base64.encodeToString(bArr14, 8);
                                        Base64.encodeToString(bArr15, 8);
                                        arrayListA0d3.add(new C1UR(str3, bArr13, bArr15, c1us2.A02, 0, c1hs2.A00));
                                    }
                                    C1XT c1xt3 = c07221hh2.A00;
                                    C1US c1us3 = c07221hh2.A01;
                                    byte[] bArr16 = c07221hh2.A03;
                                    OcmsWpsIndexDownloadManager.AnonymousClass1 anonymousClass12 = c07221hh2.A02;
                                    if (arrayListA0d3.size() < 1) {
                                        e = AnonymousClass000.A0H("No tokens received from ACS.");
                                    } else {
                                        C1UR c1ur = (C1UR) arrayListA0d3.get(0);
                                        try {
                                            C1hr c1hrA002 = C1XT.A00(c1ur, bArr16, c1ur.A03.isEmpty() ? EnumC05701Zh.VOPRF_RISTRETTO_HMACSHA512.getValue() : c1us3.A00);
                                            if (c1hrA002 == null) {
                                                throw AnonymousClass000.A0H("Redeemable token not generated.");
                                            }
                                            Iterator it2 = arrayListA0d3.iterator();
                                            while (it2.hasNext()) {
                                                C1UR c1ur2 = (C1UR) it2.next();
                                                if (c1ur2 != null) {
                                                    boolean zA00 = c1ur2.A00();
                                                    C1aT c1aT2 = c1xt3.A00;
                                                    if (zA00) {
                                                        c1aT2.A6V(c1ur2);
                                                    } else {
                                                        c1aT2.A1x(c1ur2);
                                                    }
                                                }
                                            }
                                            anonymousClass12.A00(c1hrA002);
                                            return;
                                        } catch (C1k7 | IllegalStateException | InvalidKeyException | NoSuchAlgorithmException e) {
                                            e = e;
                                        }
                                    }
                                    anonymousClass12.A01(e);
                                    return;
                                } catch (C1k7 e2) {
                                    c07221hh2.A02.A01(e2);
                                    return;
                                }
                            }
                        }
                        ((C1en) c1en).A00.A02.A01(new Throwable("Empty HW ACS Issue Response"));
                    }
                });
            } catch (C1k7 e) {
                c07221hh.A02.A01(e);
            }
        } catch (C1k6 | C1k7 | IllegalStateException | InvalidKeyException | NoSuchAlgorithmException e2) {
            anonymousClass1.A01(e2);
        }
    }
}
