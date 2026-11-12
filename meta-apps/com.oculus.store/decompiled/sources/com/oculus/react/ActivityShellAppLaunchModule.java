package com.oculus.react;

import X.AbstractC05680Ns;
import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11310eY;
import X.AbstractC16150o7;
import X.AbstractC17810rV;
import X.AbstractC18720tf;
import X.AbstractC19030uC;
import X.AbstractC19310uj;
import X.AbstractC19330ul;
import X.AbstractC220410t;
import X.AbstractC229515d;
import X.AbstractC50242au;
import X.AnonymousClass001;
import X.C12060fs;
import X.C19180uR;
import X.C19360uo;
import X.C19760vW;
import X.C19820vc;
import X.C1Je;
import X.C20050w1;
import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import android.util.Pair;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.os.PreferencesManager;
import horizonos.os.preferences.PreferencesManager;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.UUID;

@ReactModule(name = "ShellAppLaunchModule")
/* loaded from: classes.dex */
public final class ActivityShellAppLaunchModule extends AbstractC19310uj {
    public ActivityShellAppLaunchModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    private final Intent A00(ReadableMap readableMap, String str, String str2) {
        Activity activityA00;
        Intent intent = new Intent();
        intent.setFlags(268435456);
        intent.setComponent(ComponentName.unflattenFromString(str));
        if (str2 != null) {
            intent.setData(AbstractC05680Ns.A00(str2));
        }
        if (readableMap != null) {
            Iterator itA0u = AnonymousClass001.A0u(readableMap.toHashMap());
            while (itA0u.hasNext()) {
                Map.Entry entry = (Map.Entry) C12060fs.A0C(itA0u);
                if (entry.getValue() instanceof String) {
                    String strA0m = AnonymousClass001.A0m(entry);
                    Object value = entry.getValue();
                    C12060fs.A0Y(value, "null cannot be cast to non-null type kotlin.String");
                    intent.putExtra(strA0m, (String) value);
                }
                if ("target".equals(entry.getKey()) && (activityA00 = AbstractC16150o7.A00(this)) != null) {
                    AbstractC19030uC.A00(activityA00, intent);
                }
                if ("newInstance".equals(entry.getKey())) {
                    intent.setFlags(402653184);
                }
            }
        }
        return intent;
    }

    private final void A01(String str) {
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op);
        AbstractC17810rV.A00(abstractC05910Op, "ShellAppLaunchModule", str);
    }

    private final void A02(String str, String str2, String str3, String str4) {
        String packageName;
        ComponentName componentName;
        if (str == null) {
            Log.e("ShellAppLaunchModule", "Unable to launch app because 'intentData' is null");
            return;
        }
        if (AbstractC11310eY.A0C(str, "com.oculus.metacam", false)) {
            try {
                final AbstractC05910Op abstractC05910Op = this.A01;
                AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                Boolean bool = (Boolean) (AbstractC18720tf.A00(78) ? new AbstractC19330ul<PreferencesManager.PreferencesListener>(abstractC05910Op) { // from class: X.0ue
                    public final PreferencesManager A00;
                    public final Context A01;

                    {
                        this.A01 = abstractC05910Op;
                        this.A00 = (PreferencesManager) abstractC05910Op.getSystemService(PreferencesManager.class);
                    }

                    @Override // X.AbstractC19330ul
                    public final Pair<Boolean, Boolean> A00(String str5) {
                        try {
                            return new Pair<>(AnonymousClass001.A0U(), Boolean.valueOf(this.A00.getBoolean(str5)));
                        } catch (RuntimeException e) {
                            Log.e("LatestPreferencesManager", "Caught exception", e);
                            return new Pair<>(AnonymousClass001.A0T(), null);
                        }
                    }
                } : new AbstractC19330ul<PreferencesManager.PreferencesListener>() { // from class: X.0uf
                    public final com.oculus.os.PreferencesManager A00 = new com.oculus.os.PreferencesManager();

                    @Override // X.AbstractC19330ul
                    public final Pair<Boolean, Boolean> A00(String str5) {
                        return this.A00.getBoolean(str5);
                    }
                }).A00("navigator_enabled").second;
                if (bool != null) {
                    if (bool.booleanValue()) {
                        Intent intent = new Intent("com.oculus.panelapp.activetaskbar.ACTION_OPEN_CAMERA");
                        intent.setFlags(268435456);
                        intent.setComponent(new ComponentName("com.oculus.systemux", "com.oculus.panelapp.activetaskbar.ActiveTaskBarActivity"));
                        C19360uo c19360uoA04 = C20050w1.A01().A04();
                        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                        c19360uoA04.A03(abstractC05910Op, intent);
                        return;
                    }
                }
            } catch (Exception e) {
                Log.w("ShellAppLaunchModule", "Failed to read navigator_enabled preference", e);
            }
        }
        Intent intent2 = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent2.setPackage("com.oculus.vrshell");
        intent2.putExtra("intent_data", str);
        if (str3 != null) {
            intent2.putExtra("launchId", UUID.fromString(str3));
        }
        if (str2 != null) {
            intent2.putExtra("uri", str2);
        }
        if (str4 != null) {
            intent2.putExtra("target", str4);
            AbstractC05910Op abstractC05910Op2 = this.A01;
            AbstractC16150o7.A04(abstractC05910Op2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
            Activity activityA00 = abstractC05910Op2.A00();
            if (activityA00 != null) {
                AbstractC19030uC.A00(activityA00, intent2);
            }
        }
        AbstractC05910Op abstractC05910Op3 = this.A01;
        AbstractC16150o7.A04(abstractC05910Op3, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        Activity activityA002 = abstractC05910Op3.A00();
        if (activityA002 == null || (componentName = activityA002.getComponentName()) == null || (packageName = componentName.getClassName()) == null) {
            packageName = abstractC05910Op3.getPackageName();
        }
        intent2.putExtra("intent_pkg", packageName);
        C20050w1 c20050w1A01 = C20050w1.A01();
        Set<C19820vc> set = AbstractC50242au.A0z;
        Set setSingleton = Collections.singleton("com.oculus.vrshell");
        HashMap map = new HashMap();
        Set setUnmodifiableSet = Collections.unmodifiableSet(setSingleton);
        Iterator<C19820vc> it = set.iterator();
        while (it.hasNext()) {
            map.put(it.next(), setUnmodifiableSet);
        }
        c20050w1A01.A08(new C19760vW(Collections.unmodifiableMap(map))).A04(abstractC05910Op3, intent2);
        try {
            ((C19180uR) AbstractC229515d.A00(AbstractC220410t.A0i).A00.get()).A00(null, abstractC05910Op3, null, new Runnable() { // from class: X.0um
                public static final String __redex_internal_original_name = "ActivityShellAppLaunchModule$runRestrictionCheck$1";

                @Override // java.lang.Runnable
                public final void run() {
                }
            }, str, str2);
        } catch (Exception e2) {
            Log.w("ShellAppLaunchModule", AbstractC10410d4.A0G("Failed to run restriction check for ", str), e2);
        }
    }

    @Override // X.AbstractC19310uj
    public final void launchApp(String str, String str2) {
        C12060fs.A0P(str, 0);
        A01("launchApp");
        A02(str, str2, null, null);
    }

    @Override // X.AbstractC19310uj
    public final void launchAppWithId(String str, String str2, String str3) {
        C12060fs.A0P(str, 0);
        A01("launchAppWithId");
        A02(str, str2, str3, null);
    }

    @Override // X.AbstractC19310uj
    public final void launchAppWithParams(ReadableMap readableMap) {
        C12060fs.A0P(readableMap, 0);
        A01("launchAppWithParams");
        HashMap<String, Object> hashMap = readableMap.toHashMap();
        Object obj = hashMap.get("route");
        if (obj == null) {
            obj = hashMap.get("componentName");
        }
        String str = obj instanceof String ? (String) obj : null;
        Object obj2 = hashMap.get("uri");
        String str2 = obj2 instanceof String ? (String) obj2 : null;
        Object obj3 = hashMap.get("launchId");
        String str3 = obj3 instanceof String ? (String) obj3 : null;
        Object obj4 = hashMap.get("target");
        A02(str, str2, str3, obj4 instanceof String ? (String) obj4 : null);
    }

    @Override // X.AbstractC19310uj
    public final void launchThirdPartyAppWithParams(String str, ReadableMap readableMap) {
        C12060fs.A0P(str, 0);
        A01("launchThirdPartyAppWithParams");
        C20050w1.A01().A03().A03(AbstractC16150o7.A01(this), A00(C1Je.A01("target", readableMap != null ? readableMap.getString("target") : null, "uri", readableMap != null ? readableMap.getString("uri") : null), str, readableMap != null ? readableMap.getString("data") : null));
    }

    @Override // X.AbstractC19310uj
    public final void startActivity(String str, String str2, ReadableMap readableMap) {
        C12060fs.A0P(str, 0);
        A01("startActivity");
        Intent intentA00 = A00(readableMap, str, str2);
        String stringExtra = intentA00.getStringExtra("android.intent.extra.REFERRER");
        if (stringExtra != null) {
            intentA00.putExtra("android.intent.extra.REFERRER", AbstractC05680Ns.A00(stringExtra));
        }
        C20050w1.A01().A04().A03(AbstractC16150o7.A01(this), intentA00);
    }

    @Override // X.AbstractC19310uj
    public final void startBugReporter(String str) {
        A01("startBugReporter");
        Intent intent = new Intent();
        intent.setAction("com.oculus.action.BUG_REPORT");
        AnonymousClass001.A0z(intent, "com.oculus.vrshell", "com.oculus.vrshell.BugReportBroadcastReceiver");
        if (str != null) {
            intent.putExtra("uri", str);
        }
        C20050w1.A01().A04().A04(AbstractC16150o7.A01(this), intent);
    }
}
