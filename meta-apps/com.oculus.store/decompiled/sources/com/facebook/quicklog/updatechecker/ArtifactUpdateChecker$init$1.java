package com.facebook.quicklog.updatechecker;

import X.AbstractC10410d4;
import X.AbstractC11960fg;
import X.AbstractC15950nj;
import X.AbstractC20570x8;
import X.AbstractC29491bX;
import X.AbstractC30911e2;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AnonymousClass000;
import X.C008403u;
import X.C12060fs;
import X.C20550x6;
import X.C20560x7;
import X.C2O2;
import X.C2RN;
import X.EnumC11810fP;
import X.ExecutorC32081gG;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import android.app.ActivityManager;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.Build;
import android.os.Process;
import android.os.SystemClock;
import android.util.Log;
import java.util.Iterator;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.facebook.quicklog.updatechecker.ArtifactUpdateChecker$init$1", f = "ArtifactUpdateChecker.kt", l = {69, 71}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class ArtifactUpdateChecker$init$1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
    public final /* synthetic */ Context $context;
    public final /* synthetic */ C20560x7 $dataRepository;
    public final /* synthetic */ long $timeoutMs;
    public final /* synthetic */ String $versionName;
    public /* synthetic */ Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Incorrect types in method signature: (LX/0x7;Landroid/content/Context;Ljava/lang/String;JLX/0qF<-Lcom/facebook/quicklog/updatechecker/ArtifactUpdateChecker$init$1;>;)V */
    public ArtifactUpdateChecker$init$1(Context context, C20560x7 c20560x7, String str, InterfaceC17170qF interfaceC17170qF, long j) {
        super(interfaceC17170qF, 2);
        this.$dataRepository = c20560x7;
        this.$context = context;
        this.$versionName = str;
        this.$timeoutMs = j;
    }

    @Override // X.AbstractC31141eW
    public final Object A02(Object obj) throws Throwable {
        String str;
        String string;
        int i;
        int i2;
        int i3;
        int i4;
        InterfaceC11790fN interfaceC11790fN = (InterfaceC11790fN) this.L$0;
        Object obj2 = EnumC11810fP.A02;
        int i5 = this.label;
        try {
            try {
            } catch (Exception e) {
                Log.e("ArtifactUpdateChecker", "init()", e);
            }
            if (i5 == 0) {
                AbstractC15950nj.A00(obj);
                C20560x7 c20560x7 = this.$dataRepository;
                Context context = this.$context;
                C12060fs.A0P(context, 0);
                int iMyPid = Process.myPid();
                Object systemService = context.getSystemService("activity");
                C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.app.ActivityManager");
                Iterator<ActivityManager.RunningAppProcessInfo> it = ((ActivityManager) systemService).getRunningAppProcesses().iterator();
                while (true) {
                    if (!it.hasNext()) {
                        str = "";
                        break;
                    }
                    ActivityManager.RunningAppProcessInfo next = it.next();
                    if (next.pid == iMyPid) {
                        str = next.processName;
                        C12060fs.A0K(str);
                        break;
                    }
                }
                SharedPreferences sharedPreferences = context.getSharedPreferences(AbstractC10410d4.A0G("auc_", str), 0);
                C12060fs.A0L(sharedPreferences);
                c20560x7.A00 = sharedPreferences;
                C20560x7 c20560x72 = AbstractC20570x8.A00;
                Context context2 = this.$context;
                String str2 = this.$versionName;
                this.L$0 = interfaceC11790fN;
                this.label = 1;
                if ((str2 == null || str2.length() == 0) && (str2 = context2.getPackageManager().getPackageInfo(context2.getPackageName(), 0).versionName) == null) {
                    str2 = "";
                }
                AbstractC20570x8.A01 = str2;
                C20560x7 c20560x73 = AbstractC20570x8.A00;
                int i6 = 0;
                long j = 0;
                String str3 = "";
                if (c20560x73 != null) {
                    SharedPreferences sharedPreferences2 = c20560x73.A00;
                    if (sharedPreferences2 == null) {
                        C12060fs.A0a("sharedPreferences");
                    } else {
                        i = sharedPreferences2.getInt("startsSinceInstalled", 0);
                        SharedPreferences sharedPreferences3 = c20560x73.A00;
                        if (sharedPreferences3 == null) {
                            C12060fs.A0a("sharedPreferences");
                        } else {
                            j = sharedPreferences3.getLong("bootTime", 0L);
                            SharedPreferences sharedPreferences4 = c20560x73.A00;
                            if (sharedPreferences4 == null) {
                                C12060fs.A0a("sharedPreferences");
                            } else {
                                i2 = sharedPreferences4.getInt("startsSinceBoot", 0);
                                SharedPreferences sharedPreferences5 = c20560x73.A00;
                                if (sharedPreferences5 == null) {
                                    C12060fs.A0a("sharedPreferences");
                                } else {
                                    i3 = sharedPreferences5.getInt("startsSinceOsUpgrade", 0);
                                    SharedPreferences sharedPreferences6 = c20560x73.A00;
                                    if (sharedPreferences6 == null) {
                                        C12060fs.A0a("sharedPreferences");
                                    } else {
                                        String string2 = sharedPreferences6.getString("osIncrementalVersion", "");
                                        if (string2 == null) {
                                            string2 = "";
                                        }
                                        SharedPreferences sharedPreferences7 = c20560x73.A00;
                                        if (sharedPreferences7 == null) {
                                            C12060fs.A0a("sharedPreferences");
                                        } else {
                                            i4 = sharedPreferences7.getInt("startsSinceAppUpgrade", 0);
                                            SharedPreferences sharedPreferences8 = c20560x73.A00;
                                            if (sharedPreferences8 == null) {
                                                C12060fs.A0a("sharedPreferences");
                                            } else {
                                                string = sharedPreferences8.getString("appVersion", "");
                                                if (string == null) {
                                                    string = "";
                                                }
                                                str3 = string2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    throw C008403u.createAndThrow();
                }
                string = "";
                i = 0;
                i2 = 0;
                i3 = 0;
                i4 = 0;
                long jA0C = AnonymousClass000.A0C(System.currentTimeMillis() - SystemClock.elapsedRealtime());
                if (j != jA0C) {
                    i2 = 0;
                } else {
                    jA0C = j;
                }
                String str4 = Build.VERSION.INCREMENTAL;
                if (!str3.equals(str4)) {
                    str3 = str4;
                    C12060fs.A0M(str4);
                    i3 = 0;
                }
                String str5 = AbstractC20570x8.A01;
                if (string.equals(str5)) {
                    i6 = i4;
                } else {
                    string = str5;
                }
                if (AbstractC20570x8.A03.A4G(new C20550x6(str3, string, i + 1, i2 + 1, i3 + 1, i6 + 1, jA0C), this) == obj2) {
                    return obj2;
                }
            } else {
                if (i5 != 1) {
                    if (i5 != 2) {
                        throw AnonymousClass000.A0W();
                    }
                    AbstractC15950nj.A00(obj);
                    AbstractC11960fg.A02(interfaceC11790fN);
                    return C2RN.A00;
                }
                AbstractC15950nj.A00(obj);
            }
            C20560x7 c20560x74 = AbstractC20570x8.A00;
            long j2 = this.$timeoutMs;
            this.L$0 = interfaceC11790fN;
            this.label = 2;
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            Object objA00 = AbstractC30911e2.A00(this, ExecutorC32081gG.A01, new ArtifactUpdateChecker$autoUpdateRepository$2(null, j2));
            if (objA00 != obj2) {
                objA00 = C2RN.A00;
            }
            if (objA00 == obj2) {
                return obj2;
            }
            AbstractC11960fg.A02(interfaceC11790fN);
            return C2RN.A00;
        } catch (Throwable th) {
            AbstractC11960fg.A02(interfaceC11790fN);
            throw th;
        }
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        ArtifactUpdateChecker$init$1 artifactUpdateChecker$init$1 = new ArtifactUpdateChecker$init$1(this.$context, this.$dataRepository, this.$versionName, interfaceC17170qF, this.$timeoutMs);
        artifactUpdateChecker$init$1.L$0 = obj;
        return artifactUpdateChecker$init$1;
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
        return ((ArtifactUpdateChecker$init$1) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
    }
}
