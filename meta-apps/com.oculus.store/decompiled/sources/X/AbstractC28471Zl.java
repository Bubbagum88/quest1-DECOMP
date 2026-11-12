package X;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.net.Uri;
import android.os.CancellationSignal;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1Zl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28471Zl {
    public ConcurrentHashMap<Long, C28691aB> A00 = new ConcurrentHashMap<>();

    public abstract Typeface A02(Context context, Resources resources, C28691aB c28691aB, int i);

    public Typeface A03(Context context, Resources resources, String str, int i, int i2) {
        File fileA00 = AbstractC20670xM.A00(context);
        if (fileA00 == null) {
            return null;
        }
        try {
            if (AbstractC20670xM.A02(resources, fileA00, i)) {
                return Typeface.createFromFile(fileA00.getPath());
            }
            return null;
        } catch (RuntimeException unused) {
            return null;
        } finally {
            fileA00.delete();
        }
    }

    public Typeface A04(Context context, CancellationSignal cancellationSignal, List<C28511Zq[]> list, int i) {
        throw AnonymousClass000.A0Y("createFromFontInfoWithFallback must only be called on API 29+");
    }

    public Typeface A05(Context context, CancellationSignal cancellationSignal, C28511Zq[] c28511ZqArr, int i) throws IllegalAccessException, InstantiationException, IOException, IllegalArgumentException, InvocationTargetException {
        Object objNewInstance;
        Object obj;
        boolean zA1Y;
        Typeface typefaceA06;
        boolean zA1Y2;
        C28551Zu c28551Zu = (C28551Zu) this;
        int length = c28511ZqArr.length;
        if (length >= 1) {
            Method method = c28551Zu.A02;
            if (method == null) {
                Log.w("TypefaceCompatApi26Impl", "Unable to collect necessary private methods. Fallback to legacy implementation.");
            }
            if (AnonymousClass000.A1V(method)) {
                HashMap mapA0w = AnonymousClass000.A0w();
                for (C28511Zq c28511Zq : c28511ZqArr) {
                    if (c28511Zq.A00 == 0) {
                        Uri uri = c28511Zq.A03;
                        if (!mapA0w.containsKey(uri)) {
                            mapA0w.put(uri, AbstractC20670xM.A01(context, uri, cancellationSignal));
                        }
                    }
                }
                Map mapUnmodifiableMap = Collections.unmodifiableMap(mapA0w);
                try {
                    objNewInstance = c28551Zu.A00.newInstance(AnonymousClass000.A1b());
                    obj = objNewInstance;
                } catch (IllegalAccessException | InstantiationException | InvocationTargetException unused) {
                    objNewInstance = null;
                    obj = null;
                }
                if (objNewInstance != null) {
                    int i2 = 0;
                    boolean z = false;
                    while (true) {
                        if (i2 < length) {
                            C28511Zq c28511Zq2 = c28511ZqArr[i2];
                            Object obj2 = mapUnmodifiableMap.get(c28511Zq2.A03);
                            if (obj2 != null) {
                                try {
                                    zA1Y2 = AnonymousClass002.A1Y(obj, c28551Zu.A03, new Object[]{obj2, Integer.valueOf(c28511Zq2.A01), null, Integer.valueOf(c28511Zq2.A02), Integer.valueOf(c28511Zq2.A05 ? 1 : 0)});
                                } catch (IllegalAccessException | InvocationTargetException unused2) {
                                    zA1Y2 = false;
                                }
                                if (!zA1Y2) {
                                    break;
                                }
                                z = true;
                            }
                            i2++;
                        } else if (z) {
                            try {
                                zA1Y = AnonymousClass002.A1Y(obj, c28551Zu.A04, new Object[0]);
                            } catch (IllegalAccessException | InvocationTargetException unused3) {
                                zA1Y = false;
                            }
                            if (zA1Y && (typefaceA06 = c28551Zu.A06(obj)) != null) {
                                return Typeface.create(typefaceA06, i);
                            }
                        }
                    }
                    c28551Zu.A01.invoke(obj, AnonymousClass000.A1b());
                }
            } else {
                int i3 = (i & 1) == 0 ? 400 : 700;
                boolean zA1I = AnonymousClass002.A1I(i & 2);
                C28511Zq c28511Zq3 = null;
                int i4 = Integer.MAX_VALUE;
                for (C28511Zq c28511Zq4 : c28511ZqArr) {
                    int iAbs = (Math.abs(c28511Zq4.A02 - i3) * 2) + (c28511Zq4.A05 == zA1I ? 0 : 1);
                    if (c28511Zq3 == null || i4 > iAbs) {
                        c28511Zq3 = c28511Zq4;
                        i4 = iAbs;
                    }
                }
                try {
                    ParcelFileDescriptor parcelFileDescriptorOpenFileDescriptor = context.getContentResolver().openFileDescriptor(c28511Zq3.A03, "r", cancellationSignal);
                    if (parcelFileDescriptorOpenFileDescriptor != null) {
                        try {
                            Typeface typefaceBuild = new Typeface.Builder(parcelFileDescriptorOpenFileDescriptor.getFileDescriptor()).setWeight(c28511Zq3.A02).setItalic(c28511Zq3.A05).build();
                            parcelFileDescriptorOpenFileDescriptor.close();
                            return typefaceBuild;
                        } finally {
                        }
                    }
                } catch (IOException | IllegalAccessException | InvocationTargetException unused4) {
                }
            }
        }
        return null;
    }
}
