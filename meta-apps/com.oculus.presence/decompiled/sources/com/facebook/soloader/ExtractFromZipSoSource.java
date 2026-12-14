package com.facebook.soloader;

import X.AnonymousClass001;
import X.AnonymousClass002;
import android.content.Context;
import com.facebook.soloader.SysUtil;
import com.facebook.soloader.UnpackingSoSource;
import java.io.File;
import java.io.InputStream;
import java.util.Arrays;
import java.util.Enumeration;
import java.util.HashMap;
import java.util.LinkedHashSet;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* loaded from: classes.dex */
public class ExtractFromZipSoSource extends UnpackingSoSource {
    public final File mZipFileName;
    public final String mZipSearchPattern;

    public final class ZipDso extends UnpackingSoSource.Dso implements Comparable {
        public final int abiScore;
        public final ZipEntry backingEntry;

        @Override // java.lang.Comparable
        public int compareTo(Object obj) {
            return this.name.compareTo(((UnpackingSoSource.Dso) obj).name);
        }

        public ZipDso(String str, ZipEntry zipEntry, int i) {
            super(str, makePseudoHash(zipEntry));
            this.backingEntry = zipEntry;
            this.abiScore = i;
        }

        public static String makePseudoHash(ZipEntry zipEntry) {
            return String.format("pseudo-zip-hash-1-%s-%s-%s-%s", zipEntry.getName(), Long.valueOf(zipEntry.getSize()), Long.valueOf(zipEntry.getCompressedSize()), Long.valueOf(zipEntry.getCrc()));
        }
    }

    public class ZipUnpacker extends UnpackingSoSource.Unpacker {
        public ZipDso[] mDsos;
        public final UnpackingSoSource mSoSource;
        public final ZipFile mZipFile;

        public final class ZipBackedInputDsoIterator extends UnpackingSoSource.InputDsoIterator {
            public int mCurrentDso;

            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
            public boolean hasNext() {
                ZipUnpacker.this.ensureDsos();
                return AnonymousClass001.A1U(this.mCurrentDso, ZipUnpacker.this.mDsos.length);
            }

            @Override // com.facebook.soloader.UnpackingSoSource.InputDsoIterator
            public UnpackingSoSource.InputDso next() {
                ZipUnpacker.this.ensureDsos();
                ZipUnpacker zipUnpacker = ZipUnpacker.this;
                ZipDso[] zipDsoArr = zipUnpacker.mDsos;
                int i = this.mCurrentDso;
                this.mCurrentDso = i + 1;
                ZipDso zipDso = zipDsoArr[i];
                InputStream inputStream = zipUnpacker.mZipFile.getInputStream(zipDso.backingEntry);
                try {
                    return new UnpackingSoSource.InputDsoStream(zipDso, inputStream);
                } catch (Throwable th) {
                    if (inputStream != null) {
                        inputStream.close();
                    }
                    throw th;
                }
            }

            public ZipBackedInputDsoIterator() {
            }
        }

        public boolean shouldExtract(ZipEntry zipEntry, String str) {
            return true;
        }

        public ZipUnpacker(UnpackingSoSource unpackingSoSource) {
            this.mZipFile = new ZipFile(ExtractFromZipSoSource.this.mZipFileName);
            this.mSoSource = unpackingSoSource;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.Unpacker, java.io.Closeable, java.lang.AutoCloseable
        public void close() {
            this.mZipFile.close();
        }

        public final ZipDso[] ensureDsos() {
            ZipDso[] zipDsoArr = this.mDsos;
            if (zipDsoArr == null) {
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                HashMap A11 = AnonymousClass001.A11();
                Pattern compile = Pattern.compile(ExtractFromZipSoSource.this.mZipSearchPattern);
                String[] supportedAbis = SysUtil.MarshmallowSysdeps.getSupportedAbis();
                Enumeration<? extends ZipEntry> entries = this.mZipFile.entries();
                while (entries.hasMoreElements()) {
                    ZipEntry nextElement = entries.nextElement();
                    Matcher matcher = compile.matcher(nextElement.getName());
                    if (matcher.matches()) {
                        String group = matcher.group(1);
                        String group2 = matcher.group(2);
                        int findAbiScore = SysUtil.findAbiScore(supportedAbis, group);
                        if (findAbiScore >= 0) {
                            linkedHashSet.add(group);
                            ZipDso zipDso = (ZipDso) A11.get(group2);
                            if (zipDso == null || findAbiScore < zipDso.abiScore) {
                                A11.put(group2, new ZipDso(group2, nextElement, findAbiScore));
                            }
                        }
                    }
                }
                this.mSoSource.mAbis = AnonymousClass002.A1b(linkedHashSet);
                ZipDso[] zipDsoArr2 = (ZipDso[]) A11.values().toArray(new ZipDso[A11.size()]);
                Arrays.sort(zipDsoArr2);
                int i = 0;
                int i2 = 0;
                while (true) {
                    if (i >= zipDsoArr2.length) {
                        break;
                    }
                    ZipDso zipDso2 = zipDsoArr2[i];
                    if (shouldExtract(zipDso2.backingEntry, zipDso2.name)) {
                        i2++;
                    } else {
                        zipDsoArr2[i] = null;
                    }
                    i++;
                }
                zipDsoArr = new ZipDso[i2];
                int i3 = 0;
                for (ZipDso zipDso3 : zipDsoArr2) {
                    if (zipDso3 != null) {
                        zipDsoArr[i3] = zipDso3;
                        i3++;
                    }
                }
                this.mDsos = zipDsoArr;
            }
            return zipDsoArr;
        }

        @Override // com.facebook.soloader.UnpackingSoSource.Unpacker
        public final UnpackingSoSource.InputDsoIterator openDsoIterator() {
            return new ZipBackedInputDsoIterator();
        }

        @Override // com.facebook.soloader.UnpackingSoSource.Unpacker
        public final UnpackingSoSource.DsoManifest getDsoManifest() {
            return new UnpackingSoSource.DsoManifest(ensureDsos());
        }
    }

    @Override // com.facebook.soloader.UnpackingSoSource
    public UnpackingSoSource.Unpacker makeUnpacker(byte b) {
        return new ZipUnpacker(this);
    }

    public ExtractFromZipSoSource(Context context, String str, File file, String str2) {
        super(context, str);
        this.mZipFileName = file;
        this.mZipSearchPattern = str2;
    }
}
