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

/* renamed from: X.0qd, reason: invalid class name */
/* loaded from: classes.dex */
public class C0qd extends AnonymousClass176 {

    @Nullable
    public C05320qf[] A00;
    public final ZipFile A01;
    public final AbstractC01700Hr A02;
    public final /* synthetic */ AnonymousClass081 A03;

    public boolean A02(String str, ZipEntry zipEntry) {
        return true;
    }

    public C0qd(AnonymousClass081 anonymousClass081, AbstractC01700Hr abstractC01700Hr) throws IOException {
        this.A03 = anonymousClass081;
        this.A01 = new ZipFile(anonymousClass081.A00);
        this.A02 = abstractC01700Hr;
    }

    @Override // kotlin.AnonymousClass176
    public final AnonymousClass175 A01() throws IOException {
        return new AnonymousClass175() { // from class: X.0qe
            public int A00;

            @Override // kotlin.AnonymousClass175
            public final AnonymousClass174 A00() throws IOException {
                C0qd c0qd = C0qd.this;
                c0qd.A03();
                C05320qf[] c05320qfArr = c0qd.A00;
                int i = this.A00;
                this.A00 = i + 1;
                C05320qf c05320qf = c05320qfArr[i];
                InputStream inputStream = c0qd.A01.getInputStream(c05320qf.A01);
                try {
                    return new C0qa(c05320qf, inputStream);
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }

            @Override // kotlin.AnonymousClass175
            public final boolean A01() {
                C0qd c0qd = C0qd.this;
                c0qd.A03();
                return AnonymousClass001.A1T(this.A00, c0qd.A00.length);
            }
        };
    }

    public final C05320qf[] A03() {
        C05320qf[] c05320qfArr = this.A00;
        if (c05320qfArr == null) {
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            HashMap A0p = AnonymousClass001.A0p();
            Pattern compile = Pattern.compile(this.A03.A01);
            String[] A04 = C16y.A04();
            Enumeration<? extends ZipEntry> entries = this.A01.entries();
            while (entries.hasMoreElements()) {
                ZipEntry nextElement = entries.nextElement();
                Matcher matcher = compile.matcher(nextElement.getName());
                if (matcher.matches()) {
                    String group = matcher.group(1);
                    String group2 = matcher.group(2);
                    int i = 0;
                    while (true) {
                        if (i >= A04.length) {
                            break;
                        }
                        if (A04[i] == null || !group.equals(A04[i])) {
                            i++;
                        } else if (i >= 0) {
                            linkedHashSet.add(group);
                            C05320qf c05320qf = (C05320qf) A0p.get(group2);
                            if (c05320qf == null || i < c05320qf.A00) {
                                A0p.put(group2, new C05320qf(group2, nextElement, i));
                            }
                        }
                    }
                }
            }
            this.A02.A01 = (String[]) linkedHashSet.toArray(new String[linkedHashSet.size()]);
            C05320qf[] c05320qfArr2 = (C05320qf[]) A0p.values().toArray(new C05320qf[A0p.size()]);
            Arrays.sort(c05320qfArr2);
            int i2 = 0;
            int i3 = 0;
            while (true) {
                if (i2 >= c05320qfArr2.length) {
                    break;
                }
                C05320qf c05320qf2 = c05320qfArr2[i2];
                if (A02(((AnonymousClass172) c05320qf2).A01, c05320qf2.A01)) {
                    i3++;
                } else {
                    c05320qfArr2[i2] = null;
                }
                i2++;
            }
            c05320qfArr = new C05320qf[i3];
            int i4 = 0;
            for (C05320qf c05320qf3 : c05320qfArr2) {
                if (c05320qf3 != null) {
                    c05320qfArr[i4] = c05320qf3;
                    i4++;
                }
            }
            this.A00 = c05320qfArr;
        }
        return c05320qfArr;
    }

    @Override // kotlin.AnonymousClass176, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    @Override // kotlin.AnonymousClass176
    public final AnonymousClass173 A00() throws IOException {
        return new AnonymousClass173(A03());
    }
}
