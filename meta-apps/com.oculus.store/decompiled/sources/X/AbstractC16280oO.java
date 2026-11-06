package X;

import android.util.Pair;
import com.facebook.quicklog.LightweightQuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import java.io.File;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0oO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC16280oO {
    public static final AtomicInteger A00 = new AtomicInteger(0);

    public File A00(AbstractC16320oS abstractC16320oS, int i) {
        String str;
        File externalCacheDir;
        if (abstractC16320oS != null) {
            throw new NullPointerException("pathExtraKeywords");
        }
        C16290oP c16290oP = ((C16300oQ) this).A00;
        switch (i) {
            case 189418750:
                str = "files/ExoPlayerCacheDir";
                break;
            case 964705811:
                str = "cache/overtheair";
                break;
            case 993853946:
                str = "cache/tmp_resources";
                break;
            case 998546933:
                str = "app_overtheair";
                break;
            case 1045170971:
                str = "app_qpl";
                break;
            case 1108757295:
                str = "files/GkBootstrap";
                break;
            case 1239662554:
                str = "app_light_prefs";
                break;
            case 1543572765:
                str = "app_analytics";
                break;
            case 1660028321:
                str = "app_overtheair/resources";
                break;
            case 1874789883:
                str = "app_minidumps";
                break;
            case 2067530457:
                str = "cache/ExoPlayerCacheDir";
                break;
            default:
                str = null;
                break;
        }
        Pair pair = new Pair(0, str);
        Pair pair2 = new Pair(pair.first, pair.second);
        Object obj = pair2.first;
        C12060fs.A0K(obj);
        switch (((Number) obj).intValue()) {
            case -1:
                throw new IllegalStateException("Invalid source path");
            case 0:
            case 1:
                externalCacheDir = c16290oP.A02;
                break;
            case 2:
                externalCacheDir = c16290oP.A01.getFilesDir();
                break;
            case 3:
                externalCacheDir = c16290oP.A01.getCacheDir();
                break;
            case 4:
                externalCacheDir = c16290oP.A01.getExternalFilesDir(null);
                break;
            case 5:
                externalCacheDir = c16290oP.A01.getExternalCacheDir();
                break;
            default:
                throw new IllegalArgumentException("Cask path factory cannot handle this location");
        }
        if (externalCacheDir == null) {
            AbstractC25841Lg.A0A("PathFactory", "createRootPathFromType returned null for location=%d path=%s", pair2.first, pair2.second);
            String string = c16290oP.A00;
            if (string == null) {
                string = UUID.randomUUID().toString();
            }
            c16290oP.A00 = string;
            externalCacheDir = new File(c16290oP.A02, AbstractC10410d4.A0G("cache/tmp_invalid_path/", string));
        }
        Number number = (Number) pair2.first;
        if (number != null) {
            int iIntValue = number.intValue();
            if (iIntValue == 1) {
                File file = c16290oP.A02;
                Object obj2 = pair2.second;
                StringBuilder sb = new StringBuilder("app_");
                sb.append(obj2);
                return new File(file, sb.toString());
            }
            if (iIntValue == 0 || iIntValue == 2 || iIntValue == 3 || iIntValue == 4 || iIntValue == 5) {
                return new File(externalCacheDir, (String) pair2.second);
            }
        }
        Object obj3 = pair2.second;
        StringBuilder sb2 = new StringBuilder("Cask path factory cannot handle this location = ");
        sb2.append(obj3);
        throw new IllegalArgumentException(sb2.toString());
    }

    public final File A01(C007003b c007003b) {
        String str;
        int i = c007003b.A00;
        switch (i) {
            case 964705811:
                str = "android_overtheair_cache";
                break;
            case 993853946:
                str = "android_ota_temp_resources";
                break;
            case 998546933:
                str = "android_ota_root_dir";
                break;
            case 1660028321:
                str = "android_dod_resources";
                break;
            default:
                str = null;
                break;
        }
        if (str == null) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("Invalid storage config id: ", i));
        }
        int iIncrementAndGet = A00.incrementAndGet();
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger = QuickPerformanceLoggerProvider.A03;
        if (lightweightQuickPerformanceLogger == null) {
            lightweightQuickPerformanceLogger = QuickPerformanceLoggerProvider.A01;
        }
        lightweightQuickPerformanceLogger.markerStart(38480731, iIncrementAndGet);
        LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger2 = QuickPerformanceLoggerProvider.A03;
        if (lightweightQuickPerformanceLogger2 == null) {
            lightweightQuickPerformanceLogger2 = QuickPerformanceLoggerProvider.A01;
        }
        lightweightQuickPerformanceLogger2.markerAnnotate(38480731, iIncrementAndGet, "feature", str);
        try {
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger3 = QuickPerformanceLoggerProvider.A03;
            if (lightweightQuickPerformanceLogger3 == null) {
                lightweightQuickPerformanceLogger3 = QuickPerformanceLoggerProvider.A01;
            }
            lightweightQuickPerformanceLogger3.markerPoint(38480731, iIncrementAndGet, "get_path_non_scoped_start");
            File fileA00 = A00(null, i);
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger4 = QuickPerformanceLoggerProvider.A03;
            if (lightweightQuickPerformanceLogger4 == null) {
                lightweightQuickPerformanceLogger4 = QuickPerformanceLoggerProvider.A01;
            }
            lightweightQuickPerformanceLogger4.markerPoint(38480731, iIncrementAndGet, "get_path_non_scoped_end");
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger5 = QuickPerformanceLoggerProvider.A03;
            if (lightweightQuickPerformanceLogger5 == null) {
                lightweightQuickPerformanceLogger5 = QuickPerformanceLoggerProvider.A01;
            }
            lightweightQuickPerformanceLogger5.markerPoint(38480731, iIncrementAndGet, "path_migrator_non_scoped_start");
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger6 = QuickPerformanceLoggerProvider.A03;
            if (lightweightQuickPerformanceLogger6 == null) {
                lightweightQuickPerformanceLogger6 = QuickPerformanceLoggerProvider.A01;
            }
            lightweightQuickPerformanceLogger6.markerPoint(38480731, iIncrementAndGet, "path_migrator_non_scoped_end");
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger7 = QuickPerformanceLoggerProvider.A03;
            if (lightweightQuickPerformanceLogger7 == null) {
                lightweightQuickPerformanceLogger7 = QuickPerformanceLoggerProvider.A01;
            }
            lightweightQuickPerformanceLogger7.markerPoint(38480731, iIncrementAndGet, "mkdirs_non_scoped_start");
            fileA00.mkdirs();
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger8 = QuickPerformanceLoggerProvider.A03;
            if (lightweightQuickPerformanceLogger8 == null) {
                lightweightQuickPerformanceLogger8 = QuickPerformanceLoggerProvider.A01;
            }
            lightweightQuickPerformanceLogger8.markerPoint(38480731, iIncrementAndGet, "mkdirs_non_scoped_end");
            long jCurrentTimeMillis = System.currentTimeMillis();
            if (jCurrentTimeMillis > 0) {
                fileA00.setLastModified(jCurrentTimeMillis);
            }
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger9 = QuickPerformanceLoggerProvider.A03;
            if (lightweightQuickPerformanceLogger9 == null) {
                lightweightQuickPerformanceLogger9 = QuickPerformanceLoggerProvider.A01;
            }
            lightweightQuickPerformanceLogger9.markerEnd(38480731, iIncrementAndGet, (short) 2);
            return fileA00;
        } catch (Throwable th) {
            LightweightQuickPerformanceLogger lightweightQuickPerformanceLogger10 = QuickPerformanceLoggerProvider.A03;
            if (lightweightQuickPerformanceLogger10 == null) {
                lightweightQuickPerformanceLogger10 = QuickPerformanceLoggerProvider.A01;
            }
            lightweightQuickPerformanceLogger10.markerEnd(38480731, iIncrementAndGet, (short) 3);
            throw th;
        }
    }
}
