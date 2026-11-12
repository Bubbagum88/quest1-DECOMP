package X;

import com.facebook.fbreact.i18n.FbReactI18nAssetsCxxReactPackage;
import com.facebook.react.runtime.cxxreactpackage.CxxReactPackage;
import com.oculus.store.R;
import java.io.File;
import java.util.Collections;
import java.util.List;

/* renamed from: X.10r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class C220310r extends C2CF implements C2O1<C1H7, List<CxxReactPackage>> {
    public static final C220310r A00 = new C220310r();

    public C220310r() {
        super(C11X.class, "getCxxReactPackages", "getCxxReactPackages(Lcom/facebook/react/bridge/ReactContext;)Ljava/util/List;", 1, 0);
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ List<CxxReactPackage> ABE(C1H7 c1h7) {
        FbReactI18nAssetsCxxReactPackage fbReactI18nAssetsCxxReactPackage;
        File file;
        C1H7 c1h72 = c1h7;
        C12060fs.A0P(c1h72, 0);
        int identifier = c1h72.getResources().getIdentifier("localizable", "raw", c1h72.getPackageName());
        if (AbstractC220510u.A00()) {
            FbReactI18nAssetsCxxReactPackage fbReactI18nAssetsCxxReactPackage2 = FbReactI18nAssetsCxxReactPackage.$redex_init_class;
            C18490tA c18490tA = (C18490tA) ((C220210q) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0o)).A02.A00.get();
            String strA00 = C18490tA.A00();
            String absolutePath = null;
            if (strA00 != null && strA00.length() != 0) {
                InterfaceC17660rC interfaceC17660rC = c18490tA.A00.A00;
                C221010z c221010zA00 = ((C219710k) interfaceC17660rC.get()).A00(new C219910m(AnonymousClass111.A01, strA00, ((C219710k) interfaceC17660rC.get()).A05.A00()));
                if (c221010zA00 != null && (file = c221010zA00.A00) != null) {
                    absolutePath = file.getAbsolutePath();
                }
            }
            fbReactI18nAssetsCxxReactPackage = new FbReactI18nAssetsCxxReactPackage(FbReactI18nAssetsCxxReactPackage.initHybrid(c1h72, 0, R.raw.currency_format_config, R.raw.date_format_config, R.raw.number_format_config, identifier, absolutePath));
        } else {
            fbReactI18nAssetsCxxReactPackage = new FbReactI18nAssetsCxxReactPackage(c1h72, identifier);
        }
        return Collections.singletonList(fbReactI18nAssetsCxxReactPackage);
    }
}
