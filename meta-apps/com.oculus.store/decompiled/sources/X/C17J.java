package X;

import com.facebook.analytics2.logger.interfaces.DefaultFalcoAcsProvider;
import java.io.File;
import java.io.IOException;
import java.io.Writer;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.regex.Pattern;

/* renamed from: X.17J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17J implements Iterator<C18Z> {
    public static final Pattern A0C = Pattern.compile("<falco_acs_placeholder_claim>");
    public int A00;
    public C17M<Object> A01;
    public C18Z A02;
    public File A03;
    public boolean A04;
    public final int A05;
    public final long A06 = (C17Z.A00() / C17Z.A00) - 7;
    public final long A07 = (C17Z.A00() / C17Z.A01) - 168;
    public final DefaultFalcoAcsProvider A08;
    public final C237718z A09;
    public final C17C A0A;
    public final AnonymousClass182 A0B;

    public C17J(DefaultFalcoAcsProvider defaultFalcoAcsProvider, C17C c17c, AnonymousClass182 anonymousClass182, File file, int i, boolean z) {
        this.A09 = new C237718z(file, z);
        this.A0A = c17c;
        this.A0B = anonymousClass182;
        this.A05 = i;
        this.A08 = defaultFalcoAcsProvider;
    }

    public static void A00(File file) {
        if (!file.isDirectory()) {
            C18D.A0D("FileBatchPayloadIterator", "%s: not a directory, deleting anyway...", file);
        }
        file.delete();
    }

    @Override // java.util.Iterator
    public final boolean hasNext() throws NumberFormatException {
        final C18Z c18z;
        long j;
        long j2;
        if (!this.A04) {
            this.A04 = true;
            C18Z c18z2 = null;
            final C235617z c235617z = new C235617z();
            final ArrayList arrayList = new ArrayList(4);
            AnonymousClass191 anonymousClass191 = null;
            int length = 0;
            while (true) {
                C237718z c237718z = this.A09;
                if (!c237718z.hasNext()) {
                    break;
                }
                if (!c237718z.hasNext()) {
                    throw new IllegalStateException();
                }
                C235918c c235918c = c237718z.A00;
                c237718z.A00 = null;
                c237718z.A01 = false;
                c235918c.getClass();
                AnonymousClass191 anonymousClass1912 = c235918c.A01;
                int i = c235918c.A00;
                if (i != 1) {
                    if (i == 2) {
                        if (anonymousClass191 != null) {
                            File file = anonymousClass1912.A00;
                            A00(file);
                            if (anonymousClass191.A00.equals(file)) {
                                anonymousClass191 = null;
                            }
                        } else {
                            c235617z.A00.add(anonymousClass1912);
                        }
                        if (anonymousClass1912 instanceof AnonymousClass194) {
                            this.A0B.A00.A07.put(anonymousClass1912.A00.getName(), this.A03);
                            this.A03 = null;
                        }
                    } else if (anonymousClass191 != null) {
                        File file2 = anonymousClass1912.A00;
                        C17G c17gA02 = this.A01.A02(file2);
                        try {
                            if (c17gA02.A06(this)) {
                                try {
                                    if (file2.delete()) {
                                        c17gA02.A02(this);
                                        c17gA02.A00();
                                        c17gA02.A03(this);
                                    } else {
                                        c17gA02.A03(this);
                                    }
                                } catch (Throwable th) {
                                    c17gA02.A03(this);
                                    throw th;
                                }
                            }
                        } finally {
                            c17gA02.A01();
                        }
                    } else {
                        File file3 = anonymousClass1912.A00;
                        if (file3.length() == 0) {
                            file3.getName();
                        } else {
                            C16860pW c16860pW = new C16860pW(this.A08, this.A0A, this.A01, file3);
                            arrayList.add(c16860pW);
                            length = (int) (length + c16860pW.A01.length());
                            this.A03 = file3;
                        }
                    }
                } else if (anonymousClass1912 instanceof AnonymousClass194) {
                    this.A01 = C17M.A00(!anonymousClass1912.A00.getName().equals(AbstractC231115v.A00()));
                } else if (anonymousClass1912 instanceof AnonymousClass197) {
                    if (anonymousClass1912 instanceof C237618y) {
                        j = this.A06;
                    } else {
                        if (!(anonymousClass1912 instanceof AnonymousClass196)) {
                            StringBuilder sb = new StringBuilder("directoryNode=");
                            sb.append(anonymousClass1912);
                            throw new IllegalArgumentException(sb.toString());
                        }
                        j = this.A07;
                    }
                    try {
                        j2 = Long.parseLong(anonymousClass1912.A00.getName());
                    } catch (NumberFormatException unused) {
                        try {
                            C18D.A01("BatchDirectoryStructureIterator", AbstractC10410d4.A0G("[AI] ", AbstractC10410d4.A0G("Failed to parse timestamp from directory name: ", anonymousClass1912.A00.getName())));
                        } catch (Exception unused2) {
                        }
                    }
                    if (j2 < 0 || j2 < j) {
                        anonymousClass191 = anonymousClass1912;
                    }
                }
                if (length != 0 && length >= this.A05) {
                    break;
                }
            }
            int size = arrayList.size();
            if (size > 0) {
                this.A00 += size;
                if (size > 1) {
                    arrayList.size();
                    final C17C c17c = this.A0A;
                    c18z = new C18Z(c17c, arrayList) { // from class: X.17I
                        public final C17C A00;
                        public final List<C16860pW> A01;
                        public volatile boolean A02;

                        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0pW;>;LX/17C;)V */
                        {
                            if (arrayList.isEmpty()) {
                                throw AnonymousClass000.A0V("payloads cannot be empty");
                            }
                            this.A01 = arrayList;
                            this.A00 = c17c;
                        }

                        @Override // X.InterfaceC234917s
                        public final String A7A() {
                            this.A01.get(0);
                            return "";
                        }

                        @Override // X.C18Z
                        public final boolean AAm() {
                            return this.A02;
                        }

                        @Override // X.InterfaceC234917s
                        public final boolean ABl() {
                            return true;
                        }

                        @Override // X.InterfaceC234917s
                        public final void ACW() {
                            List<C16860pW> list = this.A01;
                            int size2 = list.size();
                            for (int i2 = 0; i2 < size2; i2++) {
                                list.get(i2).ACW();
                            }
                        }

                        @Override // X.InterfaceC234917s
                        public final boolean AMm() {
                            this.A01.get(0);
                            return false;
                        }

                        @Override // X.InterfaceC234917s
                        public final void AOV(Writer writer) throws IOException {
                            if (!this.A02) {
                                List<C16860pW> list = this.A01;
                                int size2 = list.size();
                                for (int i2 = 0; i2 < size2; i2++) {
                                    C16860pW c16860pW2 = list.get(i2);
                                    if (!c16860pW2.AAm()) {
                                        c16860pW2.A00();
                                    }
                                }
                                this.A02 = true;
                            }
                            char c = 2;
                            writer.write(123);
                            writer.write("\"batches\":[");
                            List<C16860pW> list2 = this.A01;
                            int size3 = list2.size();
                            for (int i3 = 0; i3 < size3; i3++) {
                                C16860pW c16860pW3 = list2.get(i3);
                                if (c != 2) {
                                    writer.write(44);
                                } else {
                                    c = 3;
                                }
                                if (!c16860pW3.AAm()) {
                                    c16860pW3.A00();
                                }
                                c16860pW3.A01(writer);
                                writer.write(93);
                                writer.write(125);
                                writer.flush();
                            }
                            C17C c17c2 = this.A00;
                            writer.write("],");
                            C17T c17tA01 = c17c2.A01.A01();
                            try {
                                AnonymousClass157 anonymousClass157 = c17c2.A00;
                                C17T c17tA012 = ((C17S) c17tA01).A01.A01();
                                c17tA01.A07(c17tA012, "request_info");
                                anonymousClass157.A00(c17tA012);
                                C233416z.A00().A06(c17tA01, writer);
                                c17tA01.A01();
                                writer.write(125);
                            } catch (Throwable th2) {
                                c17tA01.A01();
                                throw th2;
                            }
                        }

                        @Override // X.C18Z
                        public final void unlock() {
                            List<C16860pW> list = this.A01;
                            int size2 = list.size();
                            for (int i2 = 0; i2 < size2; i2++) {
                                list.get(i2).unlock();
                            }
                            this.A02 = false;
                        }
                    };
                } else {
                    c18z = (C18Z) arrayList.get(0);
                }
                c18z2 = new C18Z(c18z, c235617z) { // from class: X.17K
                    public final C18Z A00;
                    public final C235617z A01;

                    {
                        this.A00 = c18z;
                        this.A01 = c235617z;
                    }

                    @Override // X.InterfaceC234917s
                    public final String A7A() {
                        return this.A00.A7A();
                    }

                    @Override // X.C18Z
                    public final boolean AAm() {
                        return this.A00.AAm();
                    }

                    @Override // X.InterfaceC234917s
                    public final boolean ABl() {
                        return this.A00.ABl();
                    }

                    @Override // X.InterfaceC234917s
                    public final void ACW() {
                        File file4;
                        boolean zEquals;
                        this.A00.ACW();
                        C235617z c235617z2 = this.A01;
                        String strValueOf = String.valueOf(C17Z.A00() / C17Z.A00);
                        String strValueOf2 = String.valueOf(C17Z.A00() / C17Z.A01);
                        ArrayList<AnonymousClass190> arrayList2 = c235617z2.A00;
                        int size2 = arrayList2.size();
                        for (int i2 = 0; i2 < size2; i2++) {
                            AnonymousClass190 anonymousClass190 = arrayList2.get(i2);
                            if (anonymousClass190 instanceof AnonymousClass196) {
                                file4 = ((AnonymousClass191) anonymousClass190).A00;
                                zEquals = file4.getName().equals(strValueOf2);
                            } else {
                                boolean z = anonymousClass190 instanceof C237618y;
                                file4 = ((AnonymousClass191) anonymousClass190).A00;
                                if (z) {
                                    zEquals = file4.getName().equals(strValueOf);
                                }
                                C17J.A00(file4);
                            }
                            if (!zEquals) {
                                C17J.A00(file4);
                            }
                        }
                        arrayList2.clear();
                    }

                    @Override // X.InterfaceC234917s
                    public final boolean AMm() {
                        return this.A00.AMm();
                    }

                    @Override // X.InterfaceC234917s
                    public final void AOV(Writer writer) {
                        this.A00.AOV(writer);
                    }

                    @Override // X.C18Z
                    public final void unlock() {
                        this.A00.unlock();
                    }
                };
            }
            this.A02 = c18z2;
        }
        return this.A02 != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ C18Z next() {
        if (!hasNext()) {
            throw new IllegalStateException();
        }
        C18Z c18z = this.A02;
        this.A04 = false;
        this.A02 = null;
        return c18z;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0q("File removal should be accomplished via markSuccessful");
    }
}
