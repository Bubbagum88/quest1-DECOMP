package X;

import android.text.TextUtils;
import android.util.Log;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebookpay.logging.FBPayLoggerData;
import java.security.cert.CertPathBuilder;
import java.security.cert.CertPathValidator;
import java.security.cert.CertStore;
import java.security.cert.CollectionCertStoreParameters;
import java.security.cert.PKIXBuilderParameters;
import java.security.cert.TrustAnchor;
import java.security.cert.X509CertSelector;
import java.security.cert.X509Certificate;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Date;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.1cH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29891cH extends AbstractC29931cL<C1NH, List<String>> implements InterfaceC30171ck {
    public C30121cf A00;
    public final C30601dW A01;
    public final C30621dY A02;
    public final InterfaceC30571dT A03;
    public final AbstractC30421dE A04;

    public C29891cH(C30491dL c30491dL, C30601dW c30601dW, C30621dY c30621dY, C30121cf c30121cf, InterfaceC30571dT interfaceC30571dT, AbstractC30421dE abstractC30421dE) {
        super(c30491dL);
        this.A02 = c30621dY;
        this.A04 = abstractC30421dE;
        this.A00 = c30121cf;
        this.A03 = interfaceC30571dT;
        this.A01 = c30601dW;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r13v0 X.1cH) */
    public static final synchronized String A00(C29891cH c29891cH, String str, List list) {
        String strA00;
        synchronized (c29891cH) {
            HashMap mapA0w = AnonymousClass000.A0w();
            mapA0w.put("session_id", str);
            mapA0w.put("flow_name", EnumC06090Ph.A4W.toString());
            mapA0w.put("logger_data", new FBPayLoggerData(AnonymousClass000.A0x()));
            mapA0w.put("sec_type", "validate_encryption_key");
            strA00 = "";
            AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
            long jNow = awakeTimeSinceBootClock.now();
            boolean asBoolean = c29891cH.A03.getAsBoolean();
            if (!asBoolean) {
                C26611Oh c26611Oh = (C26611Oh) c29891cH.A04;
                C12060fs.A0P(list, 0);
                if (list.isEmpty()) {
                    strA00 = "no certificate to verify";
                } else {
                    try {
                        ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
                        Iterator it = list.iterator();
                        while (it.hasNext()) {
                            arrayListA02.add(C1NI.A01(AnonymousClass001.A0k(it)));
                        }
                        TrustAnchor trustAnchor = new TrustAnchor(c26611Oh.A00, null);
                        X509Certificate x509Certificate = (X509Certificate) arrayListA02.get(0);
                        List listSubList = arrayListA02.subList(1, arrayListA02.size());
                        X509CertSelector x509CertSelector = new X509CertSelector();
                        x509CertSelector.setCertificate(x509Certificate);
                        PKIXBuilderParameters pKIXBuilderParameters = new PKIXBuilderParameters((Set<TrustAnchor>) Collections.singleton(trustAnchor), x509CertSelector);
                        pKIXBuilderParameters.setRevocationEnabled(false);
                        CertStore certStore = CertStore.getInstance("Collection", new CollectionCertStoreParameters(listSubList));
                        C12060fs.A0L(certStore);
                        pKIXBuilderParameters.addCertStore(certStore);
                        CertPathBuilder certPathBuilder = CertPathBuilder.getInstance("PKIX", "BC");
                        C12060fs.A0L(certPathBuilder);
                        CertPathValidator.getInstance("PKIX", "BC").validate(certPathBuilder.build(pKIXBuilderParameters).getCertPath(), pKIXBuilderParameters);
                        strA00 = "";
                    } catch (Exception e) {
                        strA00 = AbstractC15620n0.A00(e);
                    }
                }
            }
            try {
                mapA0w.put("ptt_encryption_key_validation_in_skipped", asBoolean ? "true" : "false");
                if (strA00.isEmpty()) {
                    mapA0w.put("ptt_encryption_key_validation_in_ms", String.valueOf(awakeTimeSinceBootClock.now() - jNow));
                } else {
                    mapA0w.put("error_message", strA00);
                }
            } catch (Exception unused) {
            }
        }
        return strA00;
    }

    @Override // X.InterfaceC30171ck
    public final void A56(C30121cf c30121cf) {
        this.A00 = c30121cf;
        AbstractC29931cL.A01(super.A03.A00, this);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC30171ck
    public final AbstractC32901hh<C30351d2<String>> A9h(C29981cQ c29981cQ) {
        HashMap mapA0w;
        C29951cN c29951cN;
        AbstractC29931cL.A02(this);
        C29941cM c29941cM = super.A03;
        Object obj = c29941cM.A08;
        Object obj2 = AbstractC32901hh.A0A;
        if (obj == obj2) {
            obj = null;
        }
        C30351d2 c30351d2 = (C30351d2) obj;
        String strA00 = AbstractC12150g4.A00();
        C30601dW c30601dW = this.A01;
        if (c30601dW != null) {
            mapA0w = AnonymousClass000.A0w();
            mapA0w.put("session_id", strA00);
            mapA0w.put("flow_name", EnumC06090Ph.A4W.toString());
            mapA0w.put("logger_data", new FBPayLoggerData(AnonymousClass000.A0x()));
        } else {
            mapA0w = null;
        }
        if (c30351d2 != null && c30351d2.A00 == C1VU.A00) {
            Data data = c30351d2.A01;
            data.getClass();
            C1NH c1nh = (C1NH) data;
            X509Certificate x509Certificate = c1nh.A00;
            if (x509Certificate == null) {
                String strA002 = A00(this, strA00, c1nh.A01);
                if (!TextUtils.isEmpty(strA002)) {
                    if (c30601dW != null && mapA0w != null) {
                        mapA0w.put("error_message", "FBPay Certificate Error: ".concat(strA002));
                        mapA0w.put("error_code", "1");
                        mapA0w.put("error_stacktrace", Log.getStackTraceString(AnonymousClass000.A0d("certificate error")));
                    }
                    A56(this.A00);
                }
            } else if (new Date(System.currentTimeMillis() + 3600000).after(x509Certificate.getNotAfter())) {
                A56(this.A00);
            }
        }
        AbstractC29931cL.A02(this);
        C0GW c0gw = new C0GW(c29981cQ, 11, this);
        if (c29941cM.A08 != obj2) {
            Object obj3 = c29941cM.A08;
            if (obj3 == obj2) {
                obj3 = null;
            }
            c29951cN = new C29951cN(c0gw.ABE(obj3));
            c29951cN.A00 = new C35151lo<>();
        } else {
            c29951cN = new C29951cN();
        }
        c29951cN.A08(c29941cM, new C25181Hk(new C0GW(c0gw, 1, c29951cN)));
        return c29951cN;
    }
}
