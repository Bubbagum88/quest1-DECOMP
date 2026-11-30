package com.oculus.android.exoplayer2.text.pgs;

import android.graphics.Bitmap;
import com.oculus.android.exoplayer2.text.Cue;
import com.oculus.android.exoplayer2.text.SimpleSubtitleDecoder;
import com.oculus.android.exoplayer2.text.Subtitle;
import com.oculus.android.exoplayer2.text.SubtitleDecoderException;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class PgsDecoder extends SimpleSubtitleDecoder {
    private final ParsableByteArray buffer;
    private final CueBuilder cueBuilder;

    public PgsDecoder() {
        super("PgsDecoder");
        this.buffer = new ParsableByteArray();
        this.cueBuilder = new CueBuilder();
    }

    @Override // com.oculus.android.exoplayer2.text.SimpleSubtitleDecoder
    public final Subtitle decode(byte[] bArr, int i, boolean z) throws SubtitleDecoderException {
        int i2;
        int i3;
        int unsignedInt24;
        this.buffer.reset(bArr, i);
        this.cueBuilder.reset();
        ArrayList arrayList = new ArrayList();
        while (this.buffer.bytesLeft() >= 3) {
            ParsableByteArray parsableByteArray = this.buffer;
            CueBuilder cueBuilder = this.cueBuilder;
            int i4 = parsableByteArray.limit;
            int unsignedByte = parsableByteArray.readUnsignedByte();
            int unsignedShort = parsableByteArray.readUnsignedShort();
            int i5 = parsableByteArray.position + unsignedShort;
            Cue cueBuild = null;
            if (i5 > i4) {
                parsableByteArray.setPosition(i4);
            } else {
                if (unsignedByte == 128) {
                    cueBuild = cueBuilder.build();
                    cueBuilder.reset();
                } else {
                    switch (unsignedByte) {
                        case 20:
                            cueBuilder.parsePaletteSection(parsableByteArray, unsignedShort);
                            break;
                        case 21:
                            if (unsignedShort >= 4) {
                                parsableByteArray.skipBytes(3);
                                int i6 = unsignedShort - 4;
                                if (!((parsableByteArray.readUnsignedByte() & 128) != 0)) {
                                    i2 = cueBuilder.bitmapData.position;
                                    i3 = cueBuilder.bitmapData.limit;
                                    if (i2 < i3 && i6 > 0) {
                                        int iMin = Math.min(i6, i3 - i2);
                                        parsableByteArray.readBytes(cueBuilder.bitmapData.data, i2, iMin);
                                        cueBuilder.bitmapData.setPosition(i2 + iMin);
                                        break;
                                    }
                                } else if (i6 >= 7 && (unsignedInt24 = parsableByteArray.readUnsignedInt24()) >= 4) {
                                    cueBuilder.bitmapWidth = parsableByteArray.readUnsignedShort();
                                    cueBuilder.bitmapHeight = parsableByteArray.readUnsignedShort();
                                    cueBuilder.bitmapData.reset(unsignedInt24 - 4);
                                    i6 -= 7;
                                    i2 = cueBuilder.bitmapData.position;
                                    i3 = cueBuilder.bitmapData.limit;
                                    if (i2 < i3) {
                                        int iMin2 = Math.min(i6, i3 - i2);
                                        parsableByteArray.readBytes(cueBuilder.bitmapData.data, i2, iMin2);
                                        cueBuilder.bitmapData.setPosition(i2 + iMin2);
                                    }
                                }
                            }
                            break;
                        case 22:
                            if (unsignedShort >= 19) {
                                cueBuilder.planeWidth = parsableByteArray.readUnsignedShort();
                                cueBuilder.planeHeight = parsableByteArray.readUnsignedShort();
                                parsableByteArray.skipBytes(11);
                                cueBuilder.bitmapX = parsableByteArray.readUnsignedShort();
                                cueBuilder.bitmapY = parsableByteArray.readUnsignedShort();
                                break;
                            }
                            break;
                    }
                }
                parsableByteArray.setPosition(i5);
            }
            if (cueBuild != null) {
                arrayList.add(cueBuild);
            }
        }
        return new PgsSubtitle(Collections.unmodifiableList(arrayList));
    }

    static final class CueBuilder {
        int bitmapHeight;
        int bitmapWidth;
        int bitmapX;
        int bitmapY;
        private boolean colorsSet;
        int planeHeight;
        int planeWidth;
        final ParsableByteArray bitmapData = new ParsableByteArray();
        private final int[] colors = new int[iWnnEngine.WNNWORD_ATTRIBUTE_MUHENKAN_LOWERCASE];

        void parsePaletteSection(ParsableByteArray parsableByteArray, int i) {
            if (i % 5 != 2) {
                return;
            }
            parsableByteArray.skipBytes(2);
            Arrays.fill(this.colors, 0);
            int i2 = i / 5;
            int i3 = 0;
            while (i3 < i2) {
                int unsignedByte = parsableByteArray.readUnsignedByte();
                int unsignedByte2 = parsableByteArray.readUnsignedByte();
                int unsignedByte3 = parsableByteArray.readUnsignedByte();
                int unsignedByte4 = parsableByteArray.readUnsignedByte();
                int unsignedByte5 = parsableByteArray.readUnsignedByte();
                double d = unsignedByte2;
                double d2 = unsignedByte3 - 128;
                Double.isNaN(d2);
                Double.isNaN(d);
                int i4 = (int) ((1.402d * d2) + d);
                int i5 = i3;
                double d3 = unsignedByte4 - 128;
                Double.isNaN(d3);
                Double.isNaN(d);
                Double.isNaN(d2);
                Double.isNaN(d3);
                Double.isNaN(d);
                this.colors[unsignedByte] = Util.constrainValue((int) (d + (d3 * 1.772d)), 0, iWnnEngine.KeyboardType.KEY_TYPE_NONE) | (Util.constrainValue((int) ((d - (0.34414d * d3)) - (d2 * 0.71414d)), 0, iWnnEngine.KeyboardType.KEY_TYPE_NONE) << 8) | (unsignedByte5 << 24) | (Util.constrainValue(i4, 0, iWnnEngine.KeyboardType.KEY_TYPE_NONE) << 16);
                i3 = i5 + 1;
            }
            this.colorsSet = true;
        }

        public final Cue build() {
            int unsignedByte;
            if (this.planeWidth == 0 || this.planeHeight == 0 || this.bitmapWidth == 0 || this.bitmapHeight == 0 || this.bitmapData.limit == 0 || this.bitmapData.position != this.bitmapData.limit || !this.colorsSet) {
                return null;
            }
            this.bitmapData.setPosition(0);
            int[] iArr = new int[this.bitmapWidth * this.bitmapHeight];
            int i = 0;
            while (i < iArr.length) {
                int unsignedByte2 = this.bitmapData.readUnsignedByte();
                if (unsignedByte2 != 0) {
                    unsignedByte = i + 1;
                    iArr[i] = this.colors[unsignedByte2];
                } else {
                    int unsignedByte3 = this.bitmapData.readUnsignedByte();
                    if (unsignedByte3 != 0) {
                        unsignedByte = ((unsignedByte3 & 64) == 0 ? unsignedByte3 & 63 : ((unsignedByte3 & 63) << 8) | this.bitmapData.readUnsignedByte()) + i;
                        Arrays.fill(iArr, i, unsignedByte, (unsignedByte3 & 128) == 0 ? 0 : this.colors[this.bitmapData.readUnsignedByte()]);
                    }
                }
                i = unsignedByte;
            }
            Bitmap bitmapCreateBitmap = Bitmap.createBitmap(iArr, this.bitmapWidth, this.bitmapHeight, Bitmap.Config.ARGB_8888);
            float f = this.bitmapX;
            int i2 = this.planeWidth;
            float f2 = f / i2;
            float f3 = this.bitmapY;
            int i3 = this.planeHeight;
            return new Cue(bitmapCreateBitmap, f2, 0, f3 / i3, 0, this.bitmapWidth / i2, this.bitmapHeight / i3);
        }

        public final void reset() {
            this.planeWidth = 0;
            this.planeHeight = 0;
            this.bitmapX = 0;
            this.bitmapY = 0;
            this.bitmapWidth = 0;
            this.bitmapHeight = 0;
            this.bitmapData.reset(0);
            this.colorsSet = false;
        }
    }
}
