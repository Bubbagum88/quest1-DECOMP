package oculus.internal.vrdesktop;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Binder;
import android.os.Build;
import com.oculus.vrshell.panelservice.SigCertVerifier;
import com.oculus.vrshell.panelservice.TrustedCertificates;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import oculus.internal.Constants;

/* loaded from: classes.dex */
public class ClientVerifier {
    private static final String OCULUS_TV_CERTIFICATE = "3082058930820371a00302010202042291b80c300d06092a864886f70d01010b05003075310b3009060355040613025553310b3009060355040813024341311330110603550407130a4d656e6c6f205061726b31173015060355040a130e4f63756c75732056522c204c4c4331173015060355040b130e4f63756c75732056522c204c434331123010060355040313094f63756c7573205456301e170d3137313131373134353531365a170d3435303430343134353531365a3075310b3009060355040613025553310b3009060355040813024341311330110603550407130a4d656e6c6f205061726b31173015060355040a130e4f63756c75732056522c204c4c4331173015060355040b130e4f63756c75732056522c204c434331123010060355040313094f63756c757320545630820222300d06092a864886f70d01010105000382020f003082020a02820201009d4bef7ce3f9d6eaec134228dd96b890095b9bfd038c7e4e63cb1f2db156f9b6042967a9343b4c72dfaaf45cbee82ea4c5824496e72d452d9f7c19d3c364bd192322cef671dbbf019f5fc00d954d170a6dd3a8508cbe53ec1893c396026fe34417dc7cfa1ac0496ccd364a86174c33770a4526d57db24101e1d2b6d965236fb117519ed22b55da5ddde4e6e087f823d4ebb13671d9066067f37ce144c65f5038c0aed7fb9cc615e5dc5cde56a711afb48634bcc87984ead764cf3ad1b67cb5415838d6266f827a1d94519077c71c495913aa30390542633be129b4019deb001be0fb41d25616553c405d2b1eae49c9036c83f1aec10489c115d05b0456190b6e9a31111a6d008060ed9da23307f94ccc426bb369160b0fd3ad883885a2d30c2c05fd312be46da97d50de4156370ccf4036f44fa97eee72a86553b19fc52eb0d51ad5b6e789d5d03b837dcee24a9f09a808d7413d673fae1b1701129b9a0eab004494595eba8bb40bbc2b52964cb600764b8ec89e3f7c16c829ff3d5a20c56e0001d865c12fb8c81174bdf82c7aa0b41888db22e39b9cb0a65b60192b363c5289f70eab125f253f1ca42ecef3bd6bd76de1f13a11901a28f3681fec9a85d82489f519a23d30eea4a9c8bd8856658cb5fa42857e5c60a72ce82ce4552e0b93171ac49d0309f87b53fa3ef206d9690c6a4778d48cf9102a61621944fb77ed576ca90203010001a321301f301d0603551d0e041604146017d5546abfcb2963e2a0851861e4a10a5b6667300d06092a864886f70d01010b05000382020100989989c9f0fd3a69958d55aebb94b732e5c43ab4563876dc164da078321d83fc5e0c422f7d76aba74b9bced4a624257709e6f910f0032588d3621fe05e486d796fca65c9e7c221a44f5dbf4572e54845df833daeb091591cca3965c919e26f11487b19112649e5211bede0f29ce752b0c6751b5ea6b1c1b151f19b935b0a50c94c84bc316c2a2ff76ee640053a90bf30841b063472b50560b581b02dc3ca7859de1cb7523b7a5a7a707ce8c3134a0d5f71fb135554940da2f7d2925e02770cba371f3d591f4f3134f69380ac5652da29d674c41d705f82e4bd3f64589dfd672c91c94e3cf613c3cf67b06ccb9a6c8949e45fac10db6d47c29ff407188f1c788ea2625262b8366ae5ed0f1f2e9f2343a48d4d3948ca2680c05b4935ebc98c99ec3996dc14f2c9f18a6d1adc358db071c03dfc5f95b77e04842a7c38b54aa640b261fe3e8de26221e181fd5acf2f1b33014b5f936cf60196d6fd07b570a1710f5cea409f7b82aa4b60f54c11e12d19699184e05c4be694b4e2555d4e3f1b7642550a19001bef318aef725ade11ad625765096856d12bc1726c1940cf2944c50c1d8096b11dff366414c02824106720ec82353026823682dde46c407b721c38cd46f7c43c9382dde3c7efda13637a2c9b0f54c20b0c5537b31ca48237017d450250897985b887f39f180c5d634d8a541f3cb544a534fb03299916220fa3d7a7d665";

    private static Context userContextFromCaller(Context context) {
        try {
            return context.createPackageContextAsUser(context.getPackageName(), 0, Binder.getCallingUserHandle());
        } catch (PackageManager.NameNotFoundException e) {
            return context;
        }
    }

    public static boolean isAllowed(int i, Context context) {
        Context userContextFromCaller = userContextFromCaller(context);
        return new SigCertVerifier(getTrustSpec(), new HashSet(), userContextFromCaller, userContextFromCaller.getPackageManager()).checkSigCertInfo(i).isTrusted;
    }

    private static Map<Signature, Set<String>> getTrustSpec() {
        HashMap hashMap = new HashMap();
        HashSet hashSet = new HashSet();
        hashSet.add("com.oculus.tv");
        hashSet.add(Constants.LIVING_ROOM_PACKAGE);
        hashMap.put(new Signature(OCULUS_TV_CERTIFICATE), hashSet);
        HashSet hashSet2 = new HashSet();
        hashSet2.add(Constants.SHELL_DESKTOP_PACKAGE);
        hashSet2.add("com.oculus.vrshell");
        hashMap.put(TrustedCertificates.OCULUS_APPS_SIGNATURE, hashSet2);
        if (!isReleaseBuild()) {
            hashMap.put(TrustedCertificates.OCULUS_APPS_BRANCH_DEV_SIGNATURE, hashSet);
            HashSet hashSet3 = new HashSet();
            hashSet3.addAll(hashSet);
            hashSet3.addAll(hashSet2);
            hashMap.put(TrustedCertificates.FBANDROID_DEV_SIGNATURE, hashSet3);
        }
        return hashMap;
    }

    private static boolean isReleaseBuild() {
        return Build.FINGERPRINT.endsWith("/release-keys");
    }
}
