package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.preference.PreferenceManager;
import android.text.TextUtils;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.debug.tracer.Tracer;
import com.facebook.mobileconfig.MobileConfigDependenciesInFBApps;
import com.facebook.mobileconfig.MobileConfigManagerHolderImpl;
import com.facebook.redex.IDxCallableShape13S0100000_1;
import com.facebook.redex.IDxProviderShape3S0200000_1;
import com.facebook.redex.IDxProviderShape5S0000000_1;
import com.facebook.redex.IDxProviderShape8S0100000_1;
import com.facebook.tigon.iface.TigonServiceHolder;
import com.facebook.tigon.oktigon.OkTigonService;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import java.io.File;
import java.io.IOException;
import java.util.Locale;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0wx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12080wx {
    public static ViewerContext A00;
    public static C12090wy A01;
    public static C0x3 A02;
    public static C12250xh A03;
    public static C0xH A04;
    public static OkTigonService A05;
    public static OkTigonServiceHolder A06;
    public static C14H A07;
    public static C12200xc A08;
    public static final long A0D = TimeUnit.MINUTES.toMillis(10);
    public static final Object A0A = new Object();
    public static final Object A0E = new Object();
    public static final Object A09 = new Object();
    public static final Object A0B = new Object();
    public static final Object A0C = new Object();

    /* JADX WARN: Type inference failed for: r6v0, types: [X.0h4] */
    /* JADX WARN: Type inference failed for: r8v0, types: [X.0yF] */
    /* JADX WARN: Type inference failed for: r9v0, types: [X.0yE] */
    public static C12090wy A00() {
        C12090wy c12090wy;
        Tracer.A02("getMobileConfig");
        try {
            synchronized (A0E) {
                c12090wy = A01;
                if (c12090wy == null) {
                    synchronized (A0A) {
                        try {
                            if (A02 == null) {
                                A02 = new C0x3();
                            }
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    C0x3 c0x3 = A02;
                    ?? r9 = new Object() { // from class: X.0yE
                    };
                    File filesDir = C0Hx.A00().getFilesDir();
                    C0LX.A0E(2, "MobileConfigFactoryImpl", "Created MobileConfigFactoryImpl, unitType:%s");
                    c12090wy = new C12090wy(new Object() { // from class: X.0h4
                    }, c0x3 != null ? c0x3 : new C0x3(), new Object() { // from class: X.0yF
                    }, r9, filesDir);
                    if (c0x3 == null) {
                        c12090wy.A0C(c0x3);
                        throw null;
                    }
                    A01 = c12090wy;
                }
            }
            return c12090wy;
        } finally {
            Tracer.A00();
        }
    }

    public static void A01(Context context, ViewerContext viewerContext) {
        Class<C0xH> cls;
        C12090wy c12090wy;
        C12090wy c12090wy2;
        C12090wy c12090wy3;
        C12090wy c12090wy4;
        String A3F;
        Tracer.A02("MCFactory.init");
        try {
            A00 = viewerContext;
            String A002 = new C05430dx().A00();
            synchronized (A09) {
                try {
                    if (A04 == null) {
                        try {
                            A04 = new C0xH(context.getPackageManager().getPackageInfo(context.getPackageName(), 0), EnumC02460Pl.Oculus, new C0yA(A002), new IDxProviderShape5S0000000_1(9), new IDxProviderShape5S0000000_1(10), new C0y1(viewerContext), new IDxProviderShape8S0100000_1(context, 3), new IDxProviderShape5S0000000_1(3), new IDxProviderShape5S0000000_1(4), new IDxProviderShape3S0200000_1(context, 1, viewerContext), new IDxProviderShape5S0000000_1(5));
                        } catch (PackageManager.NameNotFoundException e) {
                            throw C0SA.A0L(e);
                        }
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
            C0xH c0xH = A04;
            try {
                cls = C0xH.class;
                C0LX.A04(cls, "Trying to initialize MobileConfig");
                final C12100wz c12100wz = c0xH.A00;
                C08J c08j = c0xH.A02;
                Object obj = c08j.get();
                final String str = OacrConstants.AUTO_SPEECH_DOMAIN;
                if (obj != null && (A3F = ((C0yJ) c08j.get()).A3F()) != null) {
                    str = A3F;
                }
                final EnumC02460Pl enumC02460Pl = c0xH.A01;
                synchronized (c12100wz) {
                    InterfaceC12240xg interfaceC12240xg = (InterfaceC12240xg) c12100wz.A02.get();
                    if ((interfaceC12240xg instanceof C12090wy) && (c12090wy4 = (C12090wy) interfaceC12240xg) != null) {
                        c12090wy4.A0A();
                        if (!c12090wy4.A06.get() || c12090wy4.A07().getLatestHandle() == null) {
                            c12090wy4.A0C(c12100wz.A00(enumC02460Pl, str));
                            c12090wy4.A0B();
                        } else {
                            ((ExecutorService) c12100wz.A00.get()).execute(new Runnable() { // from class: X.0xl
                                public static final String __redex_internal_original_name = "MobileConfigInitUtils$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    C12100wz.this.A01(enumC02460Pl, str);
                                }
                            });
                        }
                    }
                }
                InterfaceC12240xg interfaceC12240xg2 = (InterfaceC12240xg) c0xH.A04.get();
                if ((interfaceC12240xg2 instanceof C12090wy) && (c12090wy3 = (C12090wy) interfaceC12240xg2) != null) {
                    C0LX.A02(cls, Boolean.valueOf(c12090wy3.A07().isValid()), "MobileConfig enabled : %s");
                }
            } catch (Exception e2) {
                cls = C0xH.class;
                C0LX.A05(cls, "Exception while initing mobileconfig", e2, new Object[0]);
                if (!(e2 instanceof IOException)) {
                    c0xH.A03.get();
                }
            }
            A08 = new C12200xc(A04, new IDxProviderShape5S0000000_1(6), new IDxProviderShape5S0000000_1(7), new IDxProviderShape5S0000000_1(8), new IDxProviderShape8S0100000_1(viewerContext, 4), new IDxProviderShape3S0200000_1(context, 2, viewerContext));
            long j = context.getSharedPreferences("AssistantServiceConfig", 0).getLong("last_mobileconfig_sync", 0L);
            long currentTimeMillis = System.currentTimeMillis();
            if (j == 0) {
                C12200xc c12200xc = A08;
                C0xG c0xG = (C0xG) c12200xc.A03.get();
                C0LX.A04(C12200xc.class, "Setting Tigon service");
                C0xH c0xH2 = c12200xc.A00;
                String A3F2 = ((C0yJ) c12200xc.A01.get()).A3F();
                synchronized (c0xH2) {
                    try {
                        if (!TextUtils.isEmpty(A3F2)) {
                            InterfaceC12240xg interfaceC12240xg3 = (InterfaceC12240xg) c0xH2.A04.get();
                            if ((interfaceC12240xg3 instanceof C12090wy) && (c12090wy = (C12090wy) interfaceC12240xg3) != null) {
                                c12090wy.A0A();
                                MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl = (MobileConfigManagerHolderImpl) c0xH2.A00.A00(c0xH2.A01, A3F2);
                                c12090wy.A0C(mobileConfigManagerHolderImpl);
                                if (MobileConfigDependenciesInFBApps.setNetworkServiceInternal(mobileConfigManagerHolderImpl, (TigonServiceHolder) c0xH2.A05.get(), true)) {
                                    mobileConfigManagerHolderImpl.SET_NETWORK_SERVICE_SIGNAL.countDown();
                                }
                                C0LX.A02(cls, Boolean.valueOf(c12090wy.A07().isValid()), "Initialized MobileConfigManager after login - valid: %s");
                            }
                        } else {
                            C0LX.A04(cls, "Cannot enable mobile config.");
                        }
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
                InterfaceC12240xg interfaceC12240xg4 = (InterfaceC12240xg) c12200xc.A02.get();
                if ((interfaceC12240xg4 instanceof C12090wy) && (c12090wy2 = (C12090wy) interfaceC12240xg4) != null) {
                    c12090wy2.A0B();
                }
                C0LX.A04(C12200xc.class, "Updating MobileConfig on login");
                boolean tryUpdateConfigsSynchronously = c0xG.tryUpdateConfigsSynchronously(5000);
                C0LX.A02(C12200xc.class, Boolean.valueOf(tryUpdateConfigsSynchronously), "Update completed or timed out - sync fetched: %s");
                if (!tryUpdateConfigsSynchronously && c0xG.isFetchNeeded()) {
                    String format = String.format(Locale.US, "Unable to finish downloading config values after: %d ms", C0S9.A1X(5000));
                    if (C0LX.A01.A3m(6)) {
                        C0LX.A01.A1r(C12200xc.class.getSimpleName(), format);
                    }
                }
                C0SA.A0X(context.getSharedPreferences("AssistantServiceConfig", 0).edit(), "last_mobileconfig_sync", currentTimeMillis);
            } else if (j + A0D < currentTimeMillis) {
                InterfaceC06380gX.A00.submit(new IDxCallableShape13S0100000_1(A08, 2));
                C0SA.A0X(context.getSharedPreferences("AssistantServiceConfig", 0).edit(), "last_mobileconfig_sync", currentTimeMillis);
            }
            Tracer.A02("populateOverrides");
            try {
                if (C05420dw.A00.A00.getBoolean("is_allowed_usersettings", false) && PreferenceManager.getDefaultSharedPreferences(C0Hx.A00()).getBoolean("enable_mc_override", false)) {
                    A03 = new C12250xh(A02, A01);
                    A02("mc_enable_oacr", 2342153315569369109L);
                    A02("mc_disable_noise_supression", 36310306355544083L);
                    A02("mc_dont_reenable_noise_suppression", 36310306355937305L);
                    A02("mc_audio_ducking_enabled", 36310306356068379L);
                    A02("mc_server_side_what_can_i_do", 36310306356264990L);
                    A02("mc_simplified_help_screen_enabled", 36310306356461600L);
                    A02("mc_ingame_voice_commands_disabled", 2342153315569565720L);
                    A02("mc_use_native_voice_service", 36310306356658211L);
                    A02("mc_enabled", 2342153315569172498L);
                    A02("mc_voice_commands_disabled", 36310306355740694L);
                    A02("mc_enable_transcription", 2342153315570614309L);
                    A02("mc_enable_voice_selection", 36310306357903409L);
                    A02("mc_enable_branding", 36310306357968946L);
                }
                Tracer.A00();
            } catch (Throwable th3) {
                Tracer.A00();
                throw th3;
            }
        } finally {
            Tracer.A00();
        }
    }

    public static void A02(String str, long j) {
        String string = PreferenceManager.getDefaultSharedPreferences(C0Hx.A00()).getString(str, "default");
        if (string.equals("default")) {
            return;
        }
        C12250xh c12250xh = A03;
        boolean booleanValue = Boolean.valueOf(string).booleanValue();
        C0Pj c0Pj = c12250xh.A00;
        if (c0Pj != null) {
            c0Pj.updateOverrideForParam(j, booleanValue);
        }
    }
}
