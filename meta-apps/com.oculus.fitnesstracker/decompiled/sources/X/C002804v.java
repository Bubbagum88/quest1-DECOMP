package X;

import android.content.ContentResolver;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.graphics.fonts.Font;
import android.graphics.fonts.FontFamily;
import android.graphics.fonts.FontStyle;
import android.os.Build;
import android.os.CancellationSignal;
import android.os.ParcelFileDescriptor;
import androidx.drawerlayout.widget.DrawerLayout;
import java.io.IOException;

/* renamed from: X.04v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002804v {
    public static final C01y A00;
    public static final AbstractC003004x A01;

    static {
        if (Build.VERSION.SDK_INT >= 29) {
            A01 = new AbstractC003004x() { // from class: X.0TI
                @Override // X.AbstractC003004x
                public final Typeface A04(Context context, Resources resources, C0TN c0tn, int i) {
                    try {
                        C04P[] c04pArr = c0tn.A00;
                        int length = c04pArr.length;
                        FontFamily.Builder builder = null;
                        int i2 = 0;
                        while (true) {
                            if (i2 >= length) {
                                break;
                            }
                            C04P c04p = c04pArr[i2];
                            try {
                                Font build = new Font.Builder(resources, c04p.A00).setWeight(c04p.A02).setSlant(c04p.A04 ? 1 : 0).setTtcIndex(c04p.A01).setFontVariationSettings(c04p.A03).build();
                                if (builder == null) {
                                    builder = new FontFamily.Builder(build);
                                } else {
                                    builder.addFont(build);
                                }
                            } catch (IOException unused) {
                            }
                            i2++;
                        }
                        if (builder == null) {
                            return null;
                        }
                        int i3 = i & 1;
                        int i4 = DrawerLayout.MIN_FLING_VELOCITY;
                        if (i3 != 0) {
                            i4 = 700;
                        }
                        return new Typeface.CustomFallbackBuilder(builder.build()).setStyle(new FontStyle(i4, (i & 2) != 0 ? 1 : 0)).build();
                    } catch (Exception unused2) {
                        return null;
                    }
                }

                @Override // X.AbstractC003004x
                public final Typeface A01(Context context, Resources resources, String str, int i, int i2) {
                    try {
                        Font build = new Font.Builder(resources, i).build();
                        return new Typeface.CustomFallbackBuilder(new FontFamily.Builder(build).build()).setStyle(build.getStyle()).build();
                    } catch (Exception unused) {
                        return null;
                    }
                }

                @Override // X.AbstractC003004x
                public final C003906h A03(C003906h[] c003906hArr, int i) {
                    throw AnonymousClass001.A0I("Do not use this function in API 29 or later.");
                }

                @Override // X.AbstractC003004x
                public final Typeface A02(Context context, CancellationSignal cancellationSignal, C003906h[] c003906hArr, int i) {
                    ContentResolver contentResolver = context.getContentResolver();
                    try {
                        int length = c003906hArr.length;
                        FontFamily.Builder builder = null;
                        int i2 = 0;
                        while (true) {
                            if (i2 >= length) {
                                if (builder == null) {
                                    return null;
                                }
                                int i3 = i & 1;
                                int i4 = DrawerLayout.MIN_FLING_VELOCITY;
                                if (i3 != 0) {
                                    i4 = 700;
                                }
                                return new Typeface.CustomFallbackBuilder(builder.build()).setStyle(new FontStyle(i4, (i & 2) != 0 ? 1 : 0)).build();
                            }
                            C003906h c003906h = c003906hArr[i2];
                            try {
                                ParcelFileDescriptor openFileDescriptor = contentResolver.openFileDescriptor(c003906h.A03, "r", cancellationSignal);
                                if (openFileDescriptor != null) {
                                    try {
                                        Font build = new Font.Builder(openFileDescriptor).setWeight(c003906h.A02).setSlant(c003906h.A04 ? 1 : 0).setTtcIndex(c003906h.A01).build();
                                        if (builder == null) {
                                            builder = new FontFamily.Builder(build);
                                        } else {
                                            builder.addFont(build);
                                        }
                                        openFileDescriptor.close();
                                    } catch (Throwable th) {
                                        try {
                                            openFileDescriptor.close();
                                        } catch (Throwable unused) {
                                        }
                                        throw th;
                                    }
                                } else {
                                    continue;
                                }
                            } catch (IOException unused2) {
                            }
                            i2++;
                        }
                    } catch (Exception unused3) {
                        return null;
                    }
                }
            };
        } else {
            A01 = new C07D(0);
        }
        A00 = new C01y(16);
    }

    public static String A00(Resources resources, int i, int i2) {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(resources.getResourcePackageName(i));
        A0e.append("-");
        A0e.append(i);
        return AnonymousClass000.A0Q("-", A0e, i2);
    }
}
