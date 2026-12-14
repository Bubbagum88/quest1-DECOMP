package androidx.core.graphics;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.graphics.fonts.Font;
import android.graphics.fonts.FontFamily;
import android.graphics.fonts.FontStyle;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.core.content.res.FontResourcesParserCompat;
import androidx.core.provider.FontsContractCompat;
import java.io.IOException;
import java.io.InputStream;

@RequiresApi(29)
@RestrictTo({RestrictTo.Scope.LIBRARY_GROUP})
/* loaded from: classes.dex */
public class TypefaceCompatApi29Impl extends TypefaceCompatBaseImpl {
    @Override // androidx.core.graphics.TypefaceCompatBaseImpl
    protected FontsContractCompat.FontInfo findBestInfo(FontsContractCompat.FontInfo[] fonts, int style) {
        throw new RuntimeException("Do not use this function in API 29 or later.");
    }

    @Override // androidx.core.graphics.TypefaceCompatBaseImpl
    protected Typeface createFromInputStream(Context context, InputStream is) {
        throw new RuntimeException("Do not use this function in API 29 or later.");
    }

    /* JADX WARN: Code restructure failed: missing block: B:43:0x0064, code lost:
    
        if (r5 != null) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0066, code lost:
    
        return null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x006b, code lost:
    
        if ((r15 & 1) == 0) goto L37;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x006d, code lost:
    
        r3 = 700;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x0074, code lost:
    
        if ((r15 & 2) == 0) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x0076, code lost:
    
        r4 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x0079, code lost:
    
        r0 = new android.graphics.fonts.FontStyle(r3, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x008d, code lost:
    
        return new android.graphics.Typeface.CustomFallbackBuilder(r5.build()).setStyle(r0).build();
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x0070, code lost:
    
        r3 = 400;
     */
    @Override // androidx.core.graphics.TypefaceCompatBaseImpl
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.graphics.Typeface createFromFontInfo(android.content.Context r12, @androidx.annotation.Nullable android.os.CancellationSignal r13, @androidx.annotation.NonNull androidx.core.provider.FontsContractCompat.FontInfo[] r14, int r15) {
        /*
            r11 = this;
            r0 = 0
            android.content.ContentResolver r1 = r12.getContentResolver()
            r2 = 0
            int r3 = r14.length     // Catch: java.lang.Exception -> L8e
            r4 = 0
            r5 = r0
            r0 = 0
        La:
            r6 = 1
            if (r0 >= r3) goto L64
            r7 = r14[r0]     // Catch: java.lang.Exception -> L62
            android.net.Uri r8 = r7.getUri()     // Catch: java.io.IOException -> L5e java.lang.Exception -> L62
            java.lang.String r9 = "r"
            android.os.ParcelFileDescriptor r8 = r1.openFileDescriptor(r8, r9, r13)     // Catch: java.io.IOException -> L5e java.lang.Exception -> L62
            if (r8 != 0) goto L22
            if (r8 == 0) goto L21
            r8.close()     // Catch: java.io.IOException -> L5e java.lang.Exception -> L62
        L21:
            goto L5f
        L22:
            android.graphics.fonts.Font$Builder r9 = new android.graphics.fonts.Font$Builder     // Catch: java.lang.Throwable -> L57
            r9.<init>(r8)     // Catch: java.lang.Throwable -> L57
            int r10 = r7.getWeight()     // Catch: java.lang.Throwable -> L57
            android.graphics.fonts.Font$Builder r9 = r9.setWeight(r10)     // Catch: java.lang.Throwable -> L57
            boolean r10 = r7.isItalic()     // Catch: java.lang.Throwable -> L57
            if (r10 == 0) goto L36
            goto L37
        L36:
            r6 = 0
        L37:
            android.graphics.fonts.Font$Builder r6 = r9.setSlant(r6)     // Catch: java.lang.Throwable -> L57
            int r9 = r7.getTtcIndex()     // Catch: java.lang.Throwable -> L57
            android.graphics.fonts.Font$Builder r6 = r6.setTtcIndex(r9)     // Catch: java.lang.Throwable -> L57
            android.graphics.fonts.Font r6 = r6.build()     // Catch: java.lang.Throwable -> L57
            if (r5 != 0) goto L50
            android.graphics.fonts.FontFamily$Builder r9 = new android.graphics.fonts.FontFamily$Builder     // Catch: java.lang.Throwable -> L57
            r9.<init>(r6)     // Catch: java.lang.Throwable -> L57
            r5 = r9
            goto L53
        L50:
            r5.addFont(r6)     // Catch: java.lang.Throwable -> L57
        L53:
            r8.close()     // Catch: java.io.IOException -> L5e java.lang.Exception -> L62
            goto L5f
        L57:
            r6 = move-exception
            r8.close()     // Catch: java.lang.Throwable -> L5c
            goto L5d
        L5c:
            r9 = move-exception
        L5d:
            throw r6     // Catch: java.io.IOException -> L5e java.lang.Exception -> L62
        L5e:
            r6 = move-exception
        L5f:
            int r0 = r0 + 1
            goto La
        L62:
            r0 = move-exception
            goto L91
        L64:
            if (r5 != 0) goto L67
            return r2
        L67:
            android.graphics.fonts.FontStyle r0 = new android.graphics.fonts.FontStyle     // Catch: java.lang.Exception -> L62
            r3 = r15 & 1
            if (r3 == 0) goto L70
            r3 = 700(0x2bc, float:9.81E-43)
            goto L72
        L70:
            r3 = 400(0x190, float:5.6E-43)
        L72:
            r7 = r15 & 2
            if (r7 == 0) goto L78
            r4 = 1
            goto L79
        L78:
        L79:
            r0.<init>(r3, r4)     // Catch: java.lang.Exception -> L62
            android.graphics.Typeface$CustomFallbackBuilder r3 = new android.graphics.Typeface$CustomFallbackBuilder     // Catch: java.lang.Exception -> L62
            android.graphics.fonts.FontFamily r4 = r5.build()     // Catch: java.lang.Exception -> L62
            r3.<init>(r4)     // Catch: java.lang.Exception -> L62
            android.graphics.Typeface$CustomFallbackBuilder r3 = r3.setStyle(r0)     // Catch: java.lang.Exception -> L62
            android.graphics.Typeface r2 = r3.build()     // Catch: java.lang.Exception -> L62
            return r2
        L8e:
            r3 = move-exception
            r5 = r0
            r0 = r3
        L91:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.TypefaceCompatApi29Impl.createFromFontInfo(android.content.Context, android.os.CancellationSignal, androidx.core.provider.FontsContractCompat$FontInfo[], int):android.graphics.Typeface");
    }

    @Override // androidx.core.graphics.TypefaceCompatBaseImpl
    @Nullable
    public Typeface createFromFontFamilyFilesResourceEntry(Context context, FontResourcesParserCompat.FontFamilyFilesResourceEntry familyEntry, Resources resources, int style) {
        try {
            FontResourcesParserCompat.FontFileResourceEntry[] entries = familyEntry.getEntries();
            int length = entries.length;
            FontFamily.Builder familyBuilder = null;
            int i = 0;
            while (true) {
                int i2 = 1;
                if (i >= length) {
                    break;
                }
                FontResourcesParserCompat.FontFileResourceEntry entry = entries[i];
                try {
                    Font.Builder weight = new Font.Builder(resources, entry.getResourceId()).setWeight(entry.getWeight());
                    if (!entry.isItalic()) {
                        i2 = 0;
                    }
                    Font platformFont = weight.setSlant(i2).setTtcIndex(entry.getTtcIndex()).setFontVariationSettings(entry.getVariationSettings()).build();
                    if (familyBuilder == null) {
                        familyBuilder = new FontFamily.Builder(platformFont);
                    } else {
                        familyBuilder.addFont(platformFont);
                    }
                } catch (IOException e) {
                }
                i++;
            }
            if (familyBuilder == null) {
                return null;
            }
            FontStyle defaultStyle = new FontStyle((style & 1) != 0 ? 700 : 400, (style & 2) != 0 ? 1 : 0);
            return new Typeface.CustomFallbackBuilder(familyBuilder.build()).setStyle(defaultStyle).build();
        } catch (Exception e2) {
            return null;
        }
    }

    @Override // androidx.core.graphics.TypefaceCompatBaseImpl
    @Nullable
    public Typeface createFromResourcesFontFile(Context context, Resources resources, int id, String path, int style) {
        try {
            Font font = new Font.Builder(resources, id).build();
            FontFamily family = new FontFamily.Builder(font).build();
            return new Typeface.CustomFallbackBuilder(family).setStyle(font.getStyle()).build();
        } catch (Exception e) {
            return null;
        }
    }
}
