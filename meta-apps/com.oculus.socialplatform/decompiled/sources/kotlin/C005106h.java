package kotlin;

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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.io.IOException;
import org.apache.commons.cli.HelpFormatter;

/* renamed from: X.06h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005106h {
    public static final C03W<String, Typeface> A00;
    public static final AbstractC005306j A01;

    static {
        if (Build.VERSION.SDK_INT >= 29) {
            A01 = new AbstractC005306j() { // from class: X.0wW
                @Override // kotlin.AbstractC005306j
                @Nullable
                public final Typeface A04(Context context, Resources resources, C06540wb c06540wb, int i) {
                    try {
                        AnonymousClass069[] anonymousClass069Arr = c06540wb.A00;
                        int length = anonymousClass069Arr.length;
                        FontFamily.Builder builder = null;
                        int i2 = 0;
                        while (true) {
                            if (i2 >= length) {
                                break;
                            }
                            AnonymousClass069 anonymousClass069 = anonymousClass069Arr[i2];
                            try {
                                Font build = new Font.Builder(resources, anonymousClass069.A00).setWeight(anonymousClass069.A02).setSlant(anonymousClass069.A04 ? 1 : 0).setTtcIndex(anonymousClass069.A01).setFontVariationSettings(anonymousClass069.A03).build();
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
                        return new Typeface.CustomFallbackBuilder(builder.build()).setStyle(new FontStyle((i & 1) != 0 ? 700 : 400, (i & 2) != 0 ? 1 : 0)).build();
                    } catch (Exception unused2) {
                        return null;
                    }
                }

                @Override // kotlin.AbstractC005306j
                @Nullable
                public final Typeface A01(Context context, Resources resources, String str, int i, int i2) {
                    try {
                        Font build = new Font.Builder(resources, i).build();
                        return new Typeface.CustomFallbackBuilder(new FontFamily.Builder(build).build()).setStyle(build.getStyle()).build();
                    } catch (Exception unused) {
                        return null;
                    }
                }

                @Override // kotlin.AbstractC005306j
                public final C08Z A03(C08Z[] c08zArr, int i) {
                    throw AnonymousClass002.A05("Do not use this function in API 29 or later.");
                }

                @Override // kotlin.AbstractC005306j
                @Nullable
                public final Typeface A02(Context context, @Nullable CancellationSignal cancellationSignal, @NonNull C08Z[] c08zArr, int i) {
                    ContentResolver contentResolver = context.getContentResolver();
                    try {
                        int length = c08zArr.length;
                        FontFamily.Builder builder = null;
                        int i2 = 0;
                        while (true) {
                            if (i2 >= length) {
                                if (builder != null) {
                                    return new Typeface.CustomFallbackBuilder(builder.build()).setStyle(new FontStyle((i & 1) != 0 ? 700 : 400, (i & 2) != 0 ? 1 : 0)).build();
                                }
                                return null;
                            }
                            C08Z c08z = c08zArr[i2];
                            try {
                                ParcelFileDescriptor openFileDescriptor = contentResolver.openFileDescriptor(c08z.A03, "r", cancellationSignal);
                                if (openFileDescriptor != null) {
                                    try {
                                        Font build = new Font.Builder(openFileDescriptor).setWeight(c08z.A02).setSlant(c08z.A04 ? 1 : 0).setTtcIndex(c08z.A01).build();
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
            A01 = new C006808t(0);
        }
        A00 = new C03W<>(16);
    }

    public static String A00(Resources resources, int i, int i2) {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(resources.getResourcePackageName(i));
        A0g.append(HelpFormatter.DEFAULT_OPT_PREFIX);
        A0g.append(i);
        return AnonymousClass001.A0a(HelpFormatter.DEFAULT_OPT_PREFIX, A0g, i2);
    }
}
