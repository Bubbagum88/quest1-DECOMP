package X;

import android.app.Activity;
import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.LocaleList;
import android.util.Log;
import android.util.Xml;
import androidx.appcompat.app.AppLocalesMetadataHolderService;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;
import java.util.Iterator;
import org.xmlpull.v1.XmlSerializer;

/* renamed from: X.1GC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1GC {
    public static int A00 = -100;
    public static C1GD A02;
    public static C1GD A03;
    public static Boolean A04;
    public static boolean A05;
    public static C1GE A01 = new C1GE(new ExecutorC014906p());
    public static final C1JK<WeakReference<C1GC>> A06 = new C1JK();
    public static final Object A07 = new Object();
    public static final Object A08 = new Object();

    public static Object A00() {
        Context context;
        Iterator it = A06.iterator();
        while (it.hasNext()) {
            C1GC c1gc = (C1GC) ((Reference) it.next()).get();
            if (c1gc != null && (context = ((C2FA) c1gc).A0h) != null) {
                return context.getSystemService("locale");
            }
        }
        return null;
    }

    public static void A01(int i) {
        if (A00 != i) {
            A00 = i;
            synchronized (A07) {
                Iterator it = A06.iterator();
                while (it.hasNext()) {
                    C1GC c1gc = (C1GC) ((WeakReference) it.next()).get();
                    if (c1gc != null) {
                        C2FA.A0F((C2FA) c1gc, true, true);
                    }
                }
            }
        }
    }

    public static void A02(final Context context) {
        if (A05(context)) {
            if (Build.VERSION.SDK_INT >= 33) {
                if (A05) {
                    return;
                }
                A01.execute(new Runnable() { // from class: X.1GG
                    public static final String __redex_internal_original_name = "AppCompatDelegate$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C1GC.A03(context);
                    }
                });
                return;
            }
            synchronized (A08) {
                C1GD c1gd = A02;
                if (c1gd == null) {
                    C1GD c1gdA00 = A03;
                    if (c1gdA00 == null) {
                        c1gdA00 = C1GD.A00(AbstractC15020lr.A00(context));
                        A03 = c1gdA00;
                    }
                    if (!((C1GF) c1gdA00.A00).A00.isEmpty()) {
                        A02 = A03;
                    }
                } else if (!c1gd.equals(A03)) {
                    C1GD c1gd2 = A02;
                    A03 = c1gd2;
                    String languageTags = ((C1GF) c1gd2.A00).A00.toLanguageTags();
                    synchronized (AbstractC15020lr.A00) {
                        if (languageTags.equals("")) {
                            context.deleteFile("androidx.appcompat.app.AppCompatDelegate.application_locales_record_file");
                        } else {
                            try {
                                FileOutputStream fileOutputStreamOpenFileOutput = context.openFileOutput("androidx.appcompat.app.AppCompatDelegate.application_locales_record_file", 0);
                                XmlSerializer xmlSerializerNewSerializer = Xml.newSerializer();
                                try {
                                    try {
                                        xmlSerializerNewSerializer.setOutput(fileOutputStreamOpenFileOutput, null);
                                        xmlSerializerNewSerializer.startDocument("UTF-8", true);
                                        xmlSerializerNewSerializer.startTag(null, "locales");
                                        xmlSerializerNewSerializer.attribute(null, "application_locales", languageTags);
                                        xmlSerializerNewSerializer.endTag(null, "locales");
                                        xmlSerializerNewSerializer.endDocument();
                                    } catch (Throwable th) {
                                        if (fileOutputStreamOpenFileOutput != null) {
                                            try {
                                                fileOutputStreamOpenFileOutput.close();
                                            } catch (IOException unused) {
                                            }
                                        }
                                        throw th;
                                    }
                                } catch (Exception e) {
                                    Log.w("AppLocalesStorageHelper", "Storing App Locales : Failed to persist app-locales in storage ", e);
                                }
                                if (fileOutputStreamOpenFileOutput != null) {
                                    try {
                                        fileOutputStreamOpenFileOutput.close();
                                    } catch (IOException unused2) {
                                    }
                                }
                            } catch (FileNotFoundException unused3) {
                                Log.w("AppLocalesStorageHelper", String.format("Storing App Locales : FileNotFoundException: Cannot open file %s for writing ", "androidx.appcompat.app.AppCompatDelegate.application_locales_record_file"));
                            }
                        }
                    }
                }
            }
        }
    }

    public static /* synthetic */ void A03(Context context) {
        C1GD c1gd;
        if (Build.VERSION.SDK_INT >= 33) {
            ComponentName componentName = new ComponentName(context, "androidx.appcompat.app.AppLocalesMetadataHolderService");
            if (context.getPackageManager().getComponentEnabledSetting(componentName) != 1) {
                Object objA00 = A00();
                if (objA00 != null) {
                    LocaleList localeListA00 = C1GI.A00(objA00);
                    C1GD c1gd2 = C1GD.A01;
                    c1gd = new C1GD(new C1GF(localeListA00));
                } else {
                    c1gd = C1GD.A01;
                }
                if (((C1GF) c1gd.A00).A00.isEmpty()) {
                    String strA00 = AbstractC15020lr.A00(context);
                    Object systemService = context.getSystemService("locale");
                    if (systemService != null) {
                        C1GI.A01(LocaleList.forLanguageTags(strA00), systemService);
                    }
                }
                context.getPackageManager().setComponentEnabledSetting(componentName, 1, 1);
            }
        }
        A05 = true;
    }

    public static void A04(C1GC c1gc) {
        synchronized (A07) {
            Iterator it = A06.iterator();
            while (it.hasNext()) {
                C1GC c1gc2 = (C1GC) ((WeakReference) it.next()).get();
                if (c1gc2 == c1gc || c1gc2 == null) {
                    it.remove();
                }
            }
        }
    }

    public static boolean A05(Context context) {
        if (A04 == null) {
            try {
                Bundle bundle = ((PackageItemInfo) context.getPackageManager().getServiceInfo(new ComponentName(context, (Class<?>) AppLocalesMetadataHolderService.class), 640)).metaData;
                if (bundle != null) {
                    A04 = Boolean.valueOf(bundle.getBoolean("autoStoreLocales"));
                }
            } catch (PackageManager.NameNotFoundException unused) {
                A04 = false;
            }
        }
        return A04.booleanValue();
    }

    public final void A0H() {
        C2FA c2fa = (C2FA) this;
        Object obj = c2fa.A0j;
        boolean z = obj instanceof Activity;
        if (z) {
            synchronized (A07) {
                A04(c2fa);
            }
        }
        if (c2fa.A0W) {
            c2fa.A0A.getDecorView().removeCallbacks(c2fa.A0k);
        }
        c2fa.A0T = true;
        if (c2fa.A02 != -100 && z && ((Activity) obj).isChangingConfigurations()) {
            C2FA.A0l.put(obj.getClass().getName(), Integer.valueOf(c2fa.A02));
        } else {
            C2FA.A0l.remove(obj.getClass().getName());
        }
    }

    public abstract Context A0I(Context context);

    public abstract void A0J();

    public abstract void A0K();

    public abstract void A0L(CharSequence charSequence);
}
