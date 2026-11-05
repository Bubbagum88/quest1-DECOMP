package kotlin;

import java.io.IOException;
import java.io.InputStream;
import java.util.Arrays;
import java.util.Enumeration;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.Nullable;

/* renamed from: X.0PX, reason: invalid class name */
/* loaded from: classes.dex */
public class C0PX extends AbstractC05660kG {

    @Nullable
    public C0Pm[] A00;
    public final ZipFile A01;
    public final AnonymousClass083 A02;
    public final /* synthetic */ C004805e A03;

    public boolean A02(String str, ZipEntry zipEntry) {
        return true;
    }

    public C0PX(C004805e c004805e, AnonymousClass083 anonymousClass083) throws IOException {
        this.A03 = c004805e;
        this.A01 = new ZipFile(c004805e.A00);
        this.A02 = anonymousClass083;
    }

    @Override // kotlin.AbstractC05660kG
    public final AbstractC05670kH A01() throws IOException {
        return new AbstractC05670kH() { // from class: X.0Pe
            public int A00;

            @Override // kotlin.AbstractC05670kH
            public final InterfaceC05680kI A00() throws IOException {
                C0PX c0px = this.A01;
                c0px.A03();
                C0Pm[] c0PmArr = c0px.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C0Pm c0Pm = c0PmArr[i];
                InputStream inputStream = c0px.A01.getInputStream(c0Pm.A01);
                try {
                    return new C0PQ(c0Pm, inputStream);
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }

            @Override // kotlin.AbstractC05670kH
            public final boolean A01() {
                C0PX c0px = this.A01;
                c0px.A03();
                return AnonymousClass000.A1S(this.A00, c0px.A00.length);
            }
        };
    }

    public final C0Pm[] A03() {
        C0Pm[] c0PmArr = this.A00;
        if (c0PmArr == null) {
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            HashMap mapA0l = AnonymousClass000.A0l();
            Pattern patternCompile = Pattern.compile(this.A03.A01);
            String[] strArrA04 = C05720kN.A04();
            Enumeration<? extends ZipEntry> enumerationEntries = this.A01.entries();
            while (enumerationEntries.hasMoreElements()) {
                ZipEntry zipEntryNextElement = enumerationEntries.nextElement();
                Matcher matcher = patternCompile.matcher(zipEntryNextElement.getName());
                if (matcher.matches()) {
                    String strGroup = matcher.group(1);
                    String strGroup2 = matcher.group(2);
                    int i = 0;
                    while (true) {
                        if (i >= strArrA04.length) {
                            break;
                        }
                        if (strArrA04[i] == null || !strGroup.equals(strArrA04[i])) {
                            i++;
                        } else if (i >= 0) {
                            linkedHashSet.add(strGroup);
                            C0Pm c0Pm = (C0Pm) mapA0l.get(strGroup2);
                            if (c0Pm == null || i < c0Pm.A00) {
                                mapA0l.put(strGroup2, new C0Pm(strGroup2, zipEntryNextElement, i));
                            }
                        }
                    }
                }
            }
            this.A02.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
            C0Pm[] c0PmArr2 = (C0Pm[]) mapA0l.values().toArray(new C0Pm[mapA0l.size()]);
            Arrays.sort(c0PmArr2);
            int i2 = 0;
            int i3 = 0;
            while (true) {
                if (i2 >= c0PmArr2.length) {
                    break;
                }
                C0Pm c0Pm2 = c0PmArr2[i2];
                if (A02(((C05690kK) c0Pm2).A01, c0Pm2.A01)) {
                    i3++;
                } else {
                    c0PmArr2[i2] = null;
                }
                i2++;
            }
            c0PmArr = new C0Pm[i3];
            int i4 = 0;
            for (C0Pm c0Pm3 : c0PmArr2) {
                if (c0Pm3 != null) {
                    c0PmArr[i4] = c0Pm3;
                    i4++;
                }
            }
            this.A00 = c0PmArr;
        }
        return c0PmArr;
    }

    @Override // kotlin.AbstractC05660kG, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    @Override // kotlin.AbstractC05660kG
    public final C0kJ A00() throws IOException {
        return new C0kJ(A03());
    }
}
