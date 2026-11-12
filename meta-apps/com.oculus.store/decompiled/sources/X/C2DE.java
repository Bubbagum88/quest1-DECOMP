package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.meta.libraries.appmanager.aidl.IAppManager;
import com.meta.libraries.appmanager.aidl.PackageInfoArg;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Future;
import java.util.regex.Matcher;

/* renamed from: X.2DE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2DE implements InterfaceC25241Hs, C2O1 {
    public final int $t;
    public final Object A00;

    public C2DE(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Object ABE(Object obj) {
        switch (this.$t) {
            case 1:
                C33311iT c33311iT = (C33311iT) this.A00;
                InterfaceC33241iM interfaceC33241iM = (InterfaceC33241iM) obj;
                C12060fs.A0P(interfaceC33241iM, 1);
                c33311iT.A00 = interfaceC33241iM;
                break;
            case 2:
                C12060fs.A0P(obj, 1);
                throw new C30641da("An operation is not implemented.");
            case 3:
            case 7:
                return ((C1Hd) this.A00).ABD();
            case 4:
                PackageInfoArg packageInfoArg = (PackageInfoArg) this.A00;
                IAppManager iAppManager = (IAppManager) obj;
                ConcurrentHashMap concurrentHashMap = C1Uh.A02;
                C12060fs.A0P(iAppManager, 1);
                return Integer.valueOf(iAppManager.A8h(packageInfoArg));
            case 5:
                List<String> list = (List) this.A00;
                IAppManager iAppManager2 = (IAppManager) obj;
                ConcurrentHashMap concurrentHashMap2 = C1Uh.A02;
                C12060fs.A0P(iAppManager2, 1);
                String strA4v = iAppManager2.A4v(list);
                C12060fs.A0L(strA4v);
                return strA4v;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return obj == this.A00 ? "(this Collection)" : String.valueOf(obj);
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C03710Fu c03710Fu = (C03710Fu) this.A00;
                int iIntValue = ((Number) obj).intValue();
                Matcher matcher = c03710Fu.A00.A01;
                C11300eX c11300eXA02 = AbstractC11350ec.A02(matcher.start(iIntValue), matcher.end(iIntValue));
                if (c11300eXA02.A00 < 0) {
                    return null;
                }
                String strGroup = matcher.group(iIntValue);
                C12060fs.A0L(strGroup);
                return new AnonymousClass065(strGroup, c11300eXA02);
            case 9:
                InterfaceC17170qF interfaceC17170qF = (InterfaceC17170qF) this.A00;
                C2RN c2rn = C2RN.A00;
                interfaceC17170qF.AKw(c2rn);
                return c2rn;
            case 10:
            default:
                ((Future) this.A00).cancel(false);
                break;
            case 11:
                C2K0 c2k0 = (C2K0) this.A00;
                C46222Ju c46222Ju = (C46222Ju) obj;
                C12060fs.A0P(c46222Ju, 1);
                c46222Ju.A00 = c2k0.A00;
                break;
            case 12:
                C2ND c2nd = (C2ND) this.A00;
                int iIntValue2 = ((Number) obj).intValue();
                return AbstractC10410d4.A0O(c2nd.A6s(iIntValue2), ": ", c2nd.A6r(iIntValue2).A9e());
        }
        return C2RN.A00;
    }
}
