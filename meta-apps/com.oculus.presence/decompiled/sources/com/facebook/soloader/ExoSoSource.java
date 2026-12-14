package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.content.Context;
import com.facebook.soloader.SysUtil;
import com.facebook.soloader.UnpackingSoSource;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.util.ArrayList;
import java.util.LinkedHashSet;

/* loaded from: classes.dex */
public final class ExoSoSource extends UnpackingSoSource {

    public final class ExoUnpacker extends UnpackingSoSource.Unpacker {
        public final FileDso[] mDsos;

        public final class FileBackedInputDsoIterator extends UnpackingSoSource.InputDsoIterator {
            public int mCurrentDso;

            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
            public boolean hasNext() {
                return AnonymousClass001.A1U(this.mCurrentDso, ExoUnpacker.this.mDsos.length);
            }

            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
            public UnpackingSoSource.InputDso next() {
                FileDso[] fileDsoArr = ExoUnpacker.this.mDsos;
                int i = this.mCurrentDso;
                this.mCurrentDso = i + 1;
                FileDso fileDso = fileDsoArr[i];
                FileInputStream A0K = AnonymousClass003.A0K(fileDso.backingFile);
                try {
                    return new UnpackingSoSource.InputDsoStream(fileDso, A0K);
                } catch (Throwable th) {
                    A0K.close();
                    throw th;
                }
            }

            public FileBackedInputDsoIterator() {
            }
        }

        public ExoUnpacker(UnpackingSoSource unpackingSoSource) {
            int i;
            File A0d = AnonymousClass002.A0d(C00170Hu.A0B("/data/local/tmp/exopackage/", ExoSoSource.this.mContext.getPackageName(), "/native-libs/"));
            ArrayList A0v = AnonymousClass000.A0v();
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            for (String str : SysUtil.MarshmallowSysdeps.getSupportedAbis()) {
                File A0g = AnonymousClass001.A0g(A0d, str);
                if (A0g.isDirectory()) {
                    linkedHashSet.add(str);
                    File A0g2 = AnonymousClass001.A0g(A0g, "metadata.txt");
                    if (A0g2.isFile()) {
                        FileReader fileReader = new FileReader(A0g2);
                        try {
                            BufferedReader bufferedReader = new BufferedReader(fileReader);
                            while (true) {
                                try {
                                    String readLine = bufferedReader.readLine();
                                    if (readLine == null) {
                                        bufferedReader.close();
                                        fileReader.close();
                                        break;
                                    } else if (readLine.length() != 0) {
                                        int indexOf = readLine.indexOf(32);
                                        if (indexOf == -1) {
                                            throw AnonymousClass003.A0P(C00170Hu.A0B("illegal line in exopackage metadata: [", readLine, "]"));
                                        }
                                        String A0k = AnonymousClass000.A0k(".so", AnonymousClass000.A0n(readLine.substring(0, indexOf)));
                                        int size = A0v.size();
                                        while (true) {
                                            if (i >= size) {
                                                String A0R = AnonymousClass003.A0R(indexOf, readLine);
                                                A0v.add(new FileDso(A0k, A0R, AnonymousClass001.A0g(A0g, A0R)));
                                                break;
                                            }
                                            i = ((FileDso) A0v.get(i)).name.equals(A0k) ? 0 : i + 1;
                                        }
                                    }
                                } finally {
                                }
                            }
                        } catch (Throwable th) {
                            try {
                                fileReader.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } else {
                        continue;
                    }
                }
            }
            unpackingSoSource.mAbis = AnonymousClass002.A1b(linkedHashSet);
            this.mDsos = (FileDso[]) A0v.toArray(new FileDso[A0v.size()]);
        }

        @Override // com.facebook.soloader.UnpackingSoSource.Unpacker
        public UnpackingSoSource.DsoManifest getDsoManifest() {
            return new UnpackingSoSource.DsoManifest(this.mDsos);
        }

        @Override // com.facebook.soloader.UnpackingSoSource.Unpacker
        public UnpackingSoSource.InputDsoIterator openDsoIterator() {
            return new FileBackedInputDsoIterator();
        }
    }

    public final class FileDso extends UnpackingSoSource.Dso {
        public final File backingFile;

        public FileDso(String str, String str2, File file) {
            super(str, str2);
            this.backingFile = file;
        }
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public UnpackingSoSource.Unpacker makeUnpacker(byte b) {
        return new ExoUnpacker(this);
    }

    public ExoSoSource(Context context, String str) {
        super(context, str);
    }
}
