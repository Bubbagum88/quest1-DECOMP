package com.oculus.android.exoplayer2.text.cea;

import android.text.Layout;
import android.text.SpannableString;
import android.text.SpannableStringBuilder;
import android.text.style.BackgroundColorSpan;
import android.text.style.ForegroundColorSpan;
import android.text.style.StyleSpan;
import android.text.style.UnderlineSpan;
import android.util.Log;
import androidx.constraintlayout.widget.R;
import com.oculus.android.exoplayer2.text.Cue;
import com.oculus.android.exoplayer2.text.Subtitle;
import com.oculus.android.exoplayer2.text.SubtitleDecoderException;
import com.oculus.android.exoplayer2.text.SubtitleInputBuffer;
import com.oculus.android.exoplayer2.text.SubtitleOutputBuffer;
import com.oculus.android.exoplayer2.util.Assertions;
import com.oculus.android.exoplayer2.util.ParsableBitArray;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.util.ArrayList;
import java.util.Collections;
import java.util.LinkedList;
import java.util.List;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
public final class Cea708Decoder extends CeaDecoder {
    private final CueBuilder[] cueBuilders;
    private List<Cue> cues;
    private CueBuilder currentCueBuilder;
    private DtvCcPacket currentDtvCcPacket;
    private int currentWindow;
    private List<Cue> lastCues;
    private final int selectedServiceNumber;
    private final ParsableByteArray ccData = new ParsableByteArray();
    private final ParsableBitArray serviceBlockPacket = new ParsableBitArray();

    @Override // com.oculus.android.exoplayer2.decoder.Decoder
    public final String getName() {
        return "Cea708Decoder";
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final /* bridge */ /* synthetic */ SubtitleInputBuffer dequeueInputBuffer() throws SubtitleDecoderException {
        return super.dequeueInputBuffer();
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final /* bridge */ /* synthetic */ SubtitleOutputBuffer dequeueOutputBuffer() throws SubtitleDecoderException {
        return super.dequeueOutputBuffer();
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder
    public final /* bridge */ /* synthetic */ void queueInputBuffer(SubtitleInputBuffer subtitleInputBuffer) throws SubtitleDecoderException {
        super.queueInputBuffer(subtitleInputBuffer);
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final /* bridge */ /* synthetic */ void release() {
        super.release();
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder, com.oculus.android.exoplayer2.text.SubtitleDecoder
    public final /* bridge */ /* synthetic */ void setPositionUs(long j) {
        super.setPositionUs(j);
    }

    public Cea708Decoder(int i) {
        this.selectedServiceNumber = i == -1 ? 1 : i;
        this.cueBuilders = new CueBuilder[8];
        for (int i2 = 0; i2 < 8; i2++) {
            this.cueBuilders[i2] = new CueBuilder();
        }
        this.currentCueBuilder = this.cueBuilders[0];
        resetCueBuilders();
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder, com.oculus.android.exoplayer2.decoder.Decoder
    public final void flush() {
        super.flush();
        this.cues = null;
        this.lastCues = null;
        this.currentWindow = 0;
        this.currentCueBuilder = this.cueBuilders[this.currentWindow];
        resetCueBuilders();
        this.currentDtvCcPacket = null;
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder
    protected final boolean isNewSubtitleDataAvailable() {
        return this.cues != this.lastCues;
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder
    protected final Subtitle createSubtitle() {
        List<Cue> list = this.cues;
        this.lastCues = list;
        return new CeaSubtitle(list);
    }

    @Override // com.oculus.android.exoplayer2.text.cea.CeaDecoder
    protected final void decode(SubtitleInputBuffer subtitleInputBuffer) {
        this.ccData.reset(subtitleInputBuffer.data.array(), subtitleInputBuffer.data.limit());
        while (this.ccData.bytesLeft() >= 3) {
            int unsignedByte = this.ccData.readUnsignedByte() & 7;
            int i = unsignedByte & 3;
            boolean z = (unsignedByte & 4) == 4;
            byte unsignedByte2 = (byte) this.ccData.readUnsignedByte();
            byte unsignedByte3 = (byte) this.ccData.readUnsignedByte();
            if (i == 2 || i == 3) {
                if (z) {
                    if (i == 3) {
                        finalizeCurrentPacket();
                        int i2 = (unsignedByte2 & 192) >> 6;
                        int i3 = unsignedByte2 & 63;
                        if (i3 == 0) {
                            i3 = 64;
                        }
                        this.currentDtvCcPacket = new DtvCcPacket(i2, i3);
                        byte[] bArr = this.currentDtvCcPacket.packetData;
                        DtvCcPacket dtvCcPacket = this.currentDtvCcPacket;
                        int i4 = dtvCcPacket.currentIndex;
                        dtvCcPacket.currentIndex = i4 + 1;
                        bArr[i4] = unsignedByte3;
                    } else {
                        Assertions.checkArgument(i == 2);
                        DtvCcPacket dtvCcPacket2 = this.currentDtvCcPacket;
                        if (dtvCcPacket2 == null) {
                            Log.e("Cea708Decoder", "Encountered DTVCC_PACKET_DATA before DTVCC_PACKET_START");
                        } else {
                            byte[] bArr2 = dtvCcPacket2.packetData;
                            DtvCcPacket dtvCcPacket3 = this.currentDtvCcPacket;
                            int i5 = dtvCcPacket3.currentIndex;
                            dtvCcPacket3.currentIndex = i5 + 1;
                            bArr2[i5] = unsignedByte2;
                            byte[] bArr3 = this.currentDtvCcPacket.packetData;
                            DtvCcPacket dtvCcPacket4 = this.currentDtvCcPacket;
                            int i6 = dtvCcPacket4.currentIndex;
                            dtvCcPacket4.currentIndex = i6 + 1;
                            bArr3[i6] = unsignedByte3;
                        }
                    }
                    if (this.currentDtvCcPacket.currentIndex == (this.currentDtvCcPacket.packetSize * 2) - 1) {
                        finalizeCurrentPacket();
                    }
                }
            }
        }
    }

    private void finalizeCurrentPacket() {
        if (this.currentDtvCcPacket == null) {
            return;
        }
        processCurrentPacket();
        this.currentDtvCcPacket = null;
    }

    private void processCurrentPacket() {
        if (this.currentDtvCcPacket.currentIndex != (this.currentDtvCcPacket.packetSize * 2) - 1) {
            Log.w("Cea708Decoder", "DtvCcPacket ended prematurely; size is " + ((this.currentDtvCcPacket.packetSize * 2) - 1) + ", but current index is " + this.currentDtvCcPacket.currentIndex + " (sequence number " + this.currentDtvCcPacket.sequenceNumber + "); ignoring packet");
            return;
        }
        this.serviceBlockPacket.reset(this.currentDtvCcPacket.packetData, this.currentDtvCcPacket.currentIndex);
        int bits = this.serviceBlockPacket.readBits(3);
        int bits2 = this.serviceBlockPacket.readBits(5);
        if (bits == 7) {
            this.serviceBlockPacket.skipBits(2);
            bits += this.serviceBlockPacket.readBits(6);
        }
        if (bits2 == 0) {
            if (bits != 0) {
                Log.w("Cea708Decoder", "serviceNumber is non-zero (" + bits + ") when blockSize is 0");
                return;
            }
            return;
        }
        if (bits != this.selectedServiceNumber) {
            return;
        }
        boolean z = false;
        while (this.serviceBlockPacket.bitsLeft() > 0) {
            int bits3 = this.serviceBlockPacket.readBits(8);
            if (bits3 == 16) {
                int bits4 = this.serviceBlockPacket.readBits(8);
                if (bits4 <= 31) {
                    handleC2Command(bits4);
                } else {
                    if (bits4 <= 127) {
                        handleG2Character(bits4);
                    } else if (bits4 <= 159) {
                        handleC3Command(bits4);
                    } else if (bits4 <= 255) {
                        handleG3Character(bits4);
                    } else {
                        Log.w("Cea708Decoder", "Invalid extended command: " + bits4);
                    }
                    z = true;
                }
            } else if (bits3 <= 31) {
                handleC0Command(bits3);
            } else {
                if (bits3 <= 127) {
                    handleG0Character(bits3);
                } else if (bits3 <= 159) {
                    handleC1Command(bits3);
                } else if (bits3 <= 255) {
                    handleG1Character(bits3);
                } else {
                    Log.w("Cea708Decoder", "Invalid base command: " + bits3);
                }
                z = true;
            }
        }
        if (z) {
            this.cues = getDisplayCues();
        }
    }

    private void handleC0Command(int i) {
        if (i != 0) {
            if (i == 3) {
                this.cues = getDisplayCues();
                return;
            }
            if (i == 8) {
                this.currentCueBuilder.backspace();
                return;
            }
            switch (i) {
                case 12:
                    resetCueBuilders();
                    break;
                case 13:
                    this.currentCueBuilder.append('\n');
                    break;
                case 14:
                    break;
                default:
                    if (i >= 17 && i <= 23) {
                        Log.w("Cea708Decoder", "Currently unsupported COMMAND_EXT1 Command: " + i);
                        this.serviceBlockPacket.skipBits(8);
                        break;
                    } else if (i >= 24 && i <= 31) {
                        Log.w("Cea708Decoder", "Currently unsupported COMMAND_P16 Command: " + i);
                        this.serviceBlockPacket.skipBits(16);
                        break;
                    } else {
                        Log.w("Cea708Decoder", "Invalid C0 command: " + i);
                        break;
                    }
                    break;
            }
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private void handleC1Command(int i) {
        int i2 = 1;
        switch (i) {
            case 128:
            case 129:
            case 130:
            case 131:
            case 132:
            case 133:
            case 134:
            case 135:
                int i3 = i - 128;
                if (this.currentWindow != i3) {
                    this.currentWindow = i3;
                    this.currentCueBuilder = this.cueBuilders[i3];
                    break;
                }
                break;
            case 136:
                while (i2 <= 8) {
                    if (this.serviceBlockPacket.readBit()) {
                        this.cueBuilders[8 - i2].clear();
                    }
                    i2++;
                }
                break;
            case 137:
                for (int i4 = 1; i4 <= 8; i4++) {
                    if (this.serviceBlockPacket.readBit()) {
                        this.cueBuilders[8 - i4].visible = true;
                    }
                }
                break;
            case 138:
                while (i2 <= 8) {
                    if (this.serviceBlockPacket.readBit()) {
                        this.cueBuilders[8 - i2].visible = false;
                    }
                    i2++;
                }
                break;
            case 139:
                for (int i5 = 1; i5 <= 8; i5++) {
                    if (this.serviceBlockPacket.readBit()) {
                        this.cueBuilders[8 - i5].visible = !r2.visible;
                    }
                }
                break;
            case 140:
                while (i2 <= 8) {
                    if (this.serviceBlockPacket.readBit()) {
                        this.cueBuilders[8 - i2].reset();
                    }
                    i2++;
                }
                break;
            case 141:
                this.serviceBlockPacket.skipBits(8);
                break;
            case 142:
                break;
            case 143:
                resetCueBuilders();
                break;
            case 144:
                if (!this.currentCueBuilder.defined) {
                    this.serviceBlockPacket.skipBits(16);
                    break;
                } else {
                    this.serviceBlockPacket.readBits(4);
                    this.serviceBlockPacket.readBits(2);
                    this.serviceBlockPacket.readBits(2);
                    boolean bit = this.serviceBlockPacket.readBit();
                    boolean bit2 = this.serviceBlockPacket.readBit();
                    this.serviceBlockPacket.readBits(3);
                    this.serviceBlockPacket.readBits(3);
                    this.currentCueBuilder.setPenAttributes$397b4912(bit, bit2);
                    break;
                }
            case 145:
                if (!this.currentCueBuilder.defined) {
                    this.serviceBlockPacket.skipBits(24);
                    break;
                } else {
                    int argbColorFromCeaColor = CueBuilder.getArgbColorFromCeaColor(this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2));
                    int argbColorFromCeaColor2 = CueBuilder.getArgbColorFromCeaColor(this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2));
                    this.serviceBlockPacket.skipBits(2);
                    CueBuilder.getArgbColorFromCeaColor(this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), 0);
                    this.currentCueBuilder.setPenColor$4868d30e(argbColorFromCeaColor, argbColorFromCeaColor2);
                    break;
                }
            case 146:
                if (!this.currentCueBuilder.defined) {
                    this.serviceBlockPacket.skipBits(16);
                    break;
                } else {
                    this.serviceBlockPacket.skipBits(4);
                    int bits = this.serviceBlockPacket.readBits(4);
                    this.serviceBlockPacket.skipBits(2);
                    this.serviceBlockPacket.readBits(6);
                    CueBuilder cueBuilder = this.currentCueBuilder;
                    if (cueBuilder.row != bits) {
                        cueBuilder.append('\n');
                    }
                    cueBuilder.row = bits;
                    break;
                }
            case 147:
            case 148:
            case 149:
            case 150:
            default:
                Log.w("Cea708Decoder", "Invalid C1 command: " + i);
                break;
            case 151:
                if (!this.currentCueBuilder.defined) {
                    this.serviceBlockPacket.skipBits(32);
                    break;
                } else {
                    int argbColorFromCeaColor3 = CueBuilder.getArgbColorFromCeaColor(this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2));
                    this.serviceBlockPacket.readBits(2);
                    CueBuilder.getArgbColorFromCeaColor(this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), this.serviceBlockPacket.readBits(2), 0);
                    this.serviceBlockPacket.readBit();
                    this.serviceBlockPacket.readBit();
                    this.serviceBlockPacket.readBits(2);
                    this.serviceBlockPacket.readBits(2);
                    int bits2 = this.serviceBlockPacket.readBits(2);
                    this.serviceBlockPacket.skipBits(8);
                    this.currentCueBuilder.setWindowAttributes$2bdcb41f(argbColorFromCeaColor3, bits2);
                    break;
                }
            case 152:
            case 153:
            case 154:
            case 155:
            case 156:
            case 157:
            case 158:
            case 159:
                int i6 = i - 152;
                CueBuilder cueBuilder2 = this.cueBuilders[i6];
                this.serviceBlockPacket.skipBits(2);
                boolean bit3 = this.serviceBlockPacket.readBit();
                boolean bit4 = this.serviceBlockPacket.readBit();
                this.serviceBlockPacket.readBit();
                int bits3 = this.serviceBlockPacket.readBits(3);
                boolean bit5 = this.serviceBlockPacket.readBit();
                int bits4 = this.serviceBlockPacket.readBits(7);
                int bits5 = this.serviceBlockPacket.readBits(8);
                int bits6 = this.serviceBlockPacket.readBits(4);
                int bits7 = this.serviceBlockPacket.readBits(4);
                this.serviceBlockPacket.skipBits(2);
                this.serviceBlockPacket.readBits(6);
                this.serviceBlockPacket.skipBits(2);
                int bits8 = this.serviceBlockPacket.readBits(3);
                int bits9 = this.serviceBlockPacket.readBits(3);
                cueBuilder2.defined = true;
                cueBuilder2.visible = bit3;
                cueBuilder2.rowLock = bit4;
                cueBuilder2.priority = bits3;
                cueBuilder2.relativePositioning = bit5;
                cueBuilder2.verticalAnchor = bits4;
                cueBuilder2.horizontalAnchor = bits5;
                cueBuilder2.anchorId = bits6;
                int i7 = bits7 + 1;
                if (cueBuilder2.rowCount != i7) {
                    cueBuilder2.rowCount = i7;
                    while (true) {
                        if ((bit4 && cueBuilder2.rolledUpCaptions.size() >= cueBuilder2.rowCount) || cueBuilder2.rolledUpCaptions.size() >= 15) {
                            cueBuilder2.rolledUpCaptions.remove(0);
                        }
                    }
                }
                if (bits8 != 0 && cueBuilder2.windowStyleId != bits8) {
                    cueBuilder2.windowStyleId = bits8;
                    int i8 = bits8 - 1;
                    cueBuilder2.setWindowAttributes$2bdcb41f(CueBuilder.WINDOW_STYLE_FILL[i8], CueBuilder.WINDOW_STYLE_JUSTIFICATION[i8]);
                }
                if (bits9 != 0 && cueBuilder2.penStyleId != bits9) {
                    cueBuilder2.penStyleId = bits9;
                    cueBuilder2.setPenAttributes$397b4912(false, false);
                    cueBuilder2.setPenColor$4868d30e(CueBuilder.COLOR_SOLID_WHITE, CueBuilder.PEN_STYLE_BACKGROUND[bits9 - 1]);
                }
                if (this.currentWindow != i6) {
                    this.currentWindow = i6;
                    this.currentCueBuilder = this.cueBuilders[i6];
                    break;
                }
                break;
        }
    }

    private void handleC2Command(int i) {
        if (i > 7) {
            if (i <= 15) {
                this.serviceBlockPacket.skipBits(8);
            } else if (i <= 23) {
                this.serviceBlockPacket.skipBits(16);
            } else if (i <= 31) {
                this.serviceBlockPacket.skipBits(24);
            }
        }
    }

    private void handleC3Command(int i) {
        if (i <= 135) {
            this.serviceBlockPacket.skipBits(32);
            return;
        }
        if (i <= 143) {
            this.serviceBlockPacket.skipBits(40);
        } else if (i <= 159) {
            this.serviceBlockPacket.skipBits(2);
            this.serviceBlockPacket.skipBits(this.serviceBlockPacket.readBits(6) * 8);
        }
    }

    private void handleG0Character(int i) {
        if (i == 127) {
            this.currentCueBuilder.append((char) 9835);
        } else {
            this.currentCueBuilder.append((char) (i & iWnnEngine.KeyboardType.KEY_TYPE_NONE));
        }
    }

    private void handleG1Character(int i) {
        this.currentCueBuilder.append((char) (i & iWnnEngine.KeyboardType.KEY_TYPE_NONE));
    }

    private void handleG2Character(int i) {
        if (i == 32) {
            this.currentCueBuilder.append(' ');
            return;
        }
        if (i == 33) {
            this.currentCueBuilder.append((char) 160);
            return;
        }
        if (i == 37) {
            this.currentCueBuilder.append((char) 8230);
            return;
        }
        if (i == 42) {
            this.currentCueBuilder.append((char) 352);
            return;
        }
        if (i == 44) {
            this.currentCueBuilder.append((char) 338);
            return;
        }
        if (i == 63) {
            this.currentCueBuilder.append((char) 376);
            return;
        }
        if (i == 57) {
            this.currentCueBuilder.append((char) 8482);
            return;
        }
        if (i == 58) {
            this.currentCueBuilder.append((char) 353);
            return;
        }
        if (i == 60) {
            this.currentCueBuilder.append((char) 339);
            return;
        }
        if (i != 61) {
            switch (i) {
                case 48:
                    this.currentCueBuilder.append((char) 9608);
                    break;
                case 49:
                    this.currentCueBuilder.append((char) 8216);
                    break;
                case 50:
                    this.currentCueBuilder.append((char) 8217);
                    break;
                case 51:
                    this.currentCueBuilder.append((char) 8220);
                    break;
                case 52:
                    this.currentCueBuilder.append((char) 8221);
                    break;
                case 53:
                    this.currentCueBuilder.append((char) 8226);
                    break;
                default:
                    switch (i) {
                        case 118:
                            this.currentCueBuilder.append((char) 8539);
                            break;
                        case 119:
                            this.currentCueBuilder.append((char) 8540);
                            break;
                        case 120:
                            this.currentCueBuilder.append((char) 8541);
                            break;
                        case 121:
                            this.currentCueBuilder.append((char) 8542);
                            break;
                        case R.styleable.AppCompatTheme_windowFixedWidthMajor /* 122 */:
                            this.currentCueBuilder.append((char) 9474);
                            break;
                        case R.styleable.AppCompatTheme_windowFixedWidthMinor /* 123 */:
                            this.currentCueBuilder.append((char) 9488);
                            break;
                        case R.styleable.AppCompatTheme_windowMinWidthMajor /* 124 */:
                            this.currentCueBuilder.append((char) 9492);
                            break;
                        case R.styleable.AppCompatTheme_windowMinWidthMinor /* 125 */:
                            this.currentCueBuilder.append((char) 9472);
                            break;
                        case R.styleable.AppCompatTheme_windowNoTitle /* 126 */:
                            this.currentCueBuilder.append((char) 9496);
                            break;
                        case 127:
                            this.currentCueBuilder.append((char) 9484);
                            break;
                        default:
                            Log.w("Cea708Decoder", "Invalid G2 character: " + i);
                            break;
                    }
            }
            return;
        }
        this.currentCueBuilder.append((char) 8480);
    }

    private void handleG3Character(int i) {
        if (i == 160) {
            this.currentCueBuilder.append((char) 13252);
            return;
        }
        Log.w("Cea708Decoder", "Invalid G3 character: " + i);
        this.currentCueBuilder.append('_');
    }

    private List<Cue> getDisplayCues() {
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < 8; i++) {
            if (!this.cueBuilders[i].isEmpty() && this.cueBuilders[i].visible) {
                arrayList.add(this.cueBuilders[i].build());
            }
        }
        Collections.sort(arrayList);
        return Collections.unmodifiableList(arrayList);
    }

    private void resetCueBuilders() {
        for (int i = 0; i < 8; i++) {
            this.cueBuilders[i].reset();
        }
    }

    static final class DtvCcPacket {
        int currentIndex = 0;
        public final byte[] packetData;
        public final int packetSize;
        public final int sequenceNumber;

        public DtvCcPacket(int i, int i2) {
            this.sequenceNumber = i;
            this.packetSize = i2;
            this.packetData = new byte[(i2 * 2) - 1];
        }
    }

    static final class CueBuilder {
        static final int[] PEN_STYLE_BACKGROUND;
        private static final int[] PEN_STYLE_EDGE_TYPE;
        private static final int[] PEN_STYLE_FONT_STYLE;
        static final int[] WINDOW_STYLE_FILL;
        int anchorId;
        private int backgroundColor;
        private int backgroundColorStartPosition;
        boolean defined;
        private int foregroundColor;
        private int foregroundColorStartPosition;
        int horizontalAnchor;
        private int italicsStartPosition;
        private int justification;
        int penStyleId;
        int priority;
        boolean relativePositioning;
        int row;
        int rowCount;
        boolean rowLock;
        private int underlineStartPosition;
        int verticalAnchor;
        boolean visible;
        private int windowFillColor;
        int windowStyleId;
        public static final int COLOR_SOLID_WHITE = getArgbColorFromCeaColor(2, 2, 2, 0);
        public static final int COLOR_SOLID_BLACK = getArgbColorFromCeaColor(0, 0, 0, 0);
        public static final int COLOR_TRANSPARENT = getArgbColorFromCeaColor(0, 0, 0, 3);
        static final int[] WINDOW_STYLE_JUSTIFICATION = {0, 0, 0, 0, 0, 2, 0};
        private static final int[] WINDOW_STYLE_PRINT_DIRECTION = {0, 0, 0, 0, 0, 0, 2};
        private static final int[] WINDOW_STYLE_SCROLL_DIRECTION = {3, 3, 3, 3, 3, 3, 1};
        private static final boolean[] WINDOW_STYLE_WORD_WRAP = {false, false, false, true, true, true, false};
        final List<SpannableString> rolledUpCaptions = new LinkedList();
        private final SpannableStringBuilder captionStringBuilder = new SpannableStringBuilder();

        static {
            int i = COLOR_SOLID_BLACK;
            int i2 = COLOR_TRANSPARENT;
            WINDOW_STYLE_FILL = new int[]{i, i2, i, i, i2, i, i};
            PEN_STYLE_FONT_STYLE = new int[]{0, 1, 2, 3, 4, 3, 4};
            PEN_STYLE_EDGE_TYPE = new int[]{0, 0, 0, 0, 0, 3, 3};
            PEN_STYLE_BACKGROUND = new int[]{i, i, i, i, i, i2, i2};
        }

        public CueBuilder() {
            reset();
        }

        public final void reset() {
            clear();
            this.defined = false;
            this.visible = false;
            this.priority = 4;
            this.relativePositioning = false;
            this.verticalAnchor = 0;
            this.horizontalAnchor = 0;
            this.anchorId = 0;
            this.rowCount = 15;
            this.rowLock = true;
            this.justification = 0;
            this.windowStyleId = 0;
            this.penStyleId = 0;
            int i = COLOR_SOLID_BLACK;
            this.windowFillColor = i;
            this.foregroundColor = COLOR_SOLID_WHITE;
            this.backgroundColor = i;
        }

        public final void clear() {
            this.rolledUpCaptions.clear();
            this.captionStringBuilder.clear();
            this.italicsStartPosition = -1;
            this.underlineStartPosition = -1;
            this.foregroundColorStartPosition = -1;
            this.backgroundColorStartPosition = -1;
            this.row = 0;
        }

        public final void setWindowAttributes$2bdcb41f(int i, int i2) {
            this.windowFillColor = i;
            this.justification = i2;
        }

        public final void setPenAttributes$397b4912(boolean z, boolean z2) {
            if (this.italicsStartPosition != -1) {
                if (!z) {
                    this.captionStringBuilder.setSpan(new StyleSpan(2), this.italicsStartPosition, this.captionStringBuilder.length(), 33);
                    this.italicsStartPosition = -1;
                }
            } else if (z) {
                this.italicsStartPosition = this.captionStringBuilder.length();
            }
            if (this.underlineStartPosition == -1) {
                if (z2) {
                    this.underlineStartPosition = this.captionStringBuilder.length();
                }
            } else {
                if (z2) {
                    return;
                }
                this.captionStringBuilder.setSpan(new UnderlineSpan(), this.underlineStartPosition, this.captionStringBuilder.length(), 33);
                this.underlineStartPosition = -1;
            }
        }

        public final void setPenColor$4868d30e(int i, int i2) {
            int i3;
            int i4;
            if (this.foregroundColorStartPosition != -1 && (i4 = this.foregroundColor) != i) {
                this.captionStringBuilder.setSpan(new ForegroundColorSpan(i4), this.foregroundColorStartPosition, this.captionStringBuilder.length(), 33);
            }
            if (i != COLOR_SOLID_WHITE) {
                this.foregroundColorStartPosition = this.captionStringBuilder.length();
                this.foregroundColor = i;
            }
            if (this.backgroundColorStartPosition != -1 && (i3 = this.backgroundColor) != i2) {
                this.captionStringBuilder.setSpan(new BackgroundColorSpan(i3), this.backgroundColorStartPosition, this.captionStringBuilder.length(), 33);
            }
            if (i2 != COLOR_SOLID_BLACK) {
                this.backgroundColorStartPosition = this.captionStringBuilder.length();
                this.backgroundColor = i2;
            }
        }

        public final void backspace() {
            int length = this.captionStringBuilder.length();
            if (length > 0) {
                this.captionStringBuilder.delete(length - 1, length);
            }
        }

        public final void append(char c) {
            if (c == '\n') {
                this.rolledUpCaptions.add(buildSpannableString());
                this.captionStringBuilder.clear();
                if (this.italicsStartPosition != -1) {
                    this.italicsStartPosition = 0;
                }
                if (this.underlineStartPosition != -1) {
                    this.underlineStartPosition = 0;
                }
                if (this.foregroundColorStartPosition != -1) {
                    this.foregroundColorStartPosition = 0;
                }
                if (this.backgroundColorStartPosition != -1) {
                    this.backgroundColorStartPosition = 0;
                }
                while (true) {
                    if ((!this.rowLock || this.rolledUpCaptions.size() < this.rowCount) && this.rolledUpCaptions.size() < 15) {
                        return;
                    } else {
                        this.rolledUpCaptions.remove(0);
                    }
                }
            } else {
                this.captionStringBuilder.append(c);
            }
        }

        private SpannableString buildSpannableString() {
            SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(this.captionStringBuilder);
            int length = spannableStringBuilder.length();
            if (length > 0) {
                if (this.italicsStartPosition != -1) {
                    spannableStringBuilder.setSpan(new StyleSpan(2), this.italicsStartPosition, length, 33);
                }
                if (this.underlineStartPosition != -1) {
                    spannableStringBuilder.setSpan(new UnderlineSpan(), this.underlineStartPosition, length, 33);
                }
                if (this.foregroundColorStartPosition != -1) {
                    spannableStringBuilder.setSpan(new ForegroundColorSpan(this.foregroundColor), this.foregroundColorStartPosition, length, 33);
                }
                if (this.backgroundColorStartPosition != -1) {
                    spannableStringBuilder.setSpan(new BackgroundColorSpan(this.backgroundColor), this.backgroundColorStartPosition, length, 33);
                }
            }
            return new SpannableString(spannableStringBuilder);
        }

        public final Cea708Cue build() {
            Layout.Alignment alignment;
            float f;
            float f2;
            int i;
            int i2;
            if (isEmpty()) {
                return null;
            }
            SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
            for (int i3 = 0; i3 < this.rolledUpCaptions.size(); i3++) {
                spannableStringBuilder.append((CharSequence) this.rolledUpCaptions.get(i3));
                spannableStringBuilder.append('\n');
            }
            spannableStringBuilder.append((CharSequence) buildSpannableString());
            int i4 = this.justification;
            if (i4 == 0) {
                alignment = Layout.Alignment.ALIGN_NORMAL;
            } else if (i4 == 1) {
                alignment = Layout.Alignment.ALIGN_OPPOSITE;
            } else if (i4 != 2) {
                if (i4 != 3) {
                    throw new IllegalArgumentException("Unexpected justification value: " + this.justification);
                }
                alignment = Layout.Alignment.ALIGN_NORMAL;
            } else {
                alignment = Layout.Alignment.ALIGN_CENTER;
            }
            Layout.Alignment alignment2 = alignment;
            if (this.relativePositioning) {
                f = this.horizontalAnchor / 99.0f;
                f2 = this.verticalAnchor / 99.0f;
            } else {
                f = this.horizontalAnchor / 209.0f;
                f2 = this.verticalAnchor / 74.0f;
            }
            float f3 = (f * 0.9f) + 0.05f;
            float f4 = (f2 * 0.9f) + 0.05f;
            int i5 = this.anchorId;
            if (i5 % 3 == 0) {
                i = 0;
            } else {
                i = i5 % 3 == 1 ? 1 : 2;
            }
            int i6 = this.anchorId;
            if (i6 / 3 == 0) {
                i2 = 0;
            } else {
                i2 = i6 / 3 == 1 ? 1 : 2;
            }
            return new Cea708Cue(spannableStringBuilder, alignment2, f4, 0, i, f3, i2, Float.MIN_VALUE, this.windowFillColor != COLOR_SOLID_BLACK, this.windowFillColor, this.priority);
        }

        /* JADX WARN: Removed duplicated region for block: B:9:0x001b  */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static int getArgbColorFromCeaColor(int r4, int r5, int r6, int r7) {
            /*
                r0 = 4
                r1 = 0
                com.oculus.android.exoplayer2.util.Assertions.checkIndex(r4, r1, r0)
                com.oculus.android.exoplayer2.util.Assertions.checkIndex(r5, r1, r0)
                com.oculus.android.exoplayer2.util.Assertions.checkIndex(r6, r1, r0)
                com.oculus.android.exoplayer2.util.Assertions.checkIndex(r7, r1, r0)
                r0 = 1
                r2 = 255(0xff, float:3.57E-43)
                if (r7 == 0) goto L1b
                if (r7 == r0) goto L1b
                r3 = 2
                if (r7 == r3) goto L20
                r3 = 3
                if (r7 == r3) goto L1e
            L1b:
                r7 = 255(0xff, float:3.57E-43)
                goto L22
            L1e:
                r7 = 0
                goto L22
            L20:
                r7 = 127(0x7f, float:1.78E-43)
            L22:
                if (r4 <= r0) goto L27
                r4 = 255(0xff, float:3.57E-43)
                goto L28
            L27:
                r4 = 0
            L28:
                if (r5 <= r0) goto L2d
                r5 = 255(0xff, float:3.57E-43)
                goto L2e
            L2d:
                r5 = 0
            L2e:
                if (r6 <= r0) goto L32
                r1 = 255(0xff, float:3.57E-43)
            L32:
                int r4 = android.graphics.Color.argb(r7, r4, r5, r1)
                return r4
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.text.cea.Cea708Decoder.CueBuilder.getArgbColorFromCeaColor(int, int, int, int):int");
        }

        public final boolean isEmpty() {
            if (this.defined) {
                return this.rolledUpCaptions.isEmpty() && this.captionStringBuilder.length() == 0;
            }
            return true;
        }
    }
}
