package com.googlecode.mp4parser.authoring.tracks;

import com.coremedia.iso.boxes.CompositionTimeToSample;
import com.coremedia.iso.boxes.SampleDependencyTypeBox;
import com.coremedia.iso.boxes.SampleDescriptionBox;
import com.coremedia.iso.boxes.sampleentry.AudioSampleEntry;
import com.googlecode.mp4parser.DataSource;
import com.googlecode.mp4parser.authoring.AbstractTrack;
import com.googlecode.mp4parser.authoring.Sample;
import com.googlecode.mp4parser.authoring.TrackMetaData;
import com.googlecode.mp4parser.boxes.DTSSpecificBox;
import com.oculus.common.controllers.calibration.IThumbstickCalibration;
import com.oculus.panelapp.library.LibrarySpacing;
import com.oculus.panelapp.settings.sections.SettingsSoftwareUpdateSection;
import java.io.EOFException;
import java.io.IOException;
import java.io.PrintStream;
import java.nio.ByteBuffer;
import java.nio.channels.WritableByteChannel;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;

/* loaded from: classes2.dex */
public class DTSTrackImpl extends AbstractTrack {
    private static final int BUFFER = 67108864;
    int bcCoreBitRate;
    int bcCoreChannelMask;
    int bcCoreMaxSampleRate;
    int bitrate;
    int channelCount;
    int channelMask;
    int codecDelayAtMaxFs;
    int coreBitRate;
    int coreChannelMask;
    int coreFramePayloadInBytes;
    int coreMaxSampleRate;
    boolean coreSubStreamPresent;
    private int dataOffset;
    private DataSource dataSource;
    DTSSpecificBox ddts;
    int extAvgBitrate;
    int extFramePayloadInBytes;
    int extPeakBitrate;
    int extSmoothBuffSize;
    boolean extensionSubStreamPresent;
    int frameSize;
    boolean isVBR;
    private String lang;
    int lbrCodingPresent;
    int lsbTrimPercent;
    int maxSampleRate;
    int numExtSubStreams;
    int numFramesTotal;
    int numSamplesOrigAudioAtMaxFs;
    SampleDescriptionBox sampleDescriptionBox;
    private long[] sampleDurations;
    int sampleSize;
    int samplerate;
    private List<Sample> samples;
    int samplesPerFrame;
    int samplesPerFrameAtMaxFs;
    TrackMetaData trackMetaData;
    String type;

    @Override // com.googlecode.mp4parser.authoring.AbstractTrack, com.googlecode.mp4parser.authoring.Track
    public List<CompositionTimeToSample.Entry> getCompositionTimeEntries() {
        return null;
    }

    @Override // com.googlecode.mp4parser.authoring.Track
    public String getHandler() {
        return "soun";
    }

    @Override // com.googlecode.mp4parser.authoring.AbstractTrack, com.googlecode.mp4parser.authoring.Track
    public List<SampleDependencyTypeBox.Entry> getSampleDependencies() {
        return null;
    }

    @Override // com.googlecode.mp4parser.authoring.AbstractTrack, com.googlecode.mp4parser.authoring.Track
    public long[] getSyncSamples() {
        return null;
    }

    public DTSTrackImpl(DataSource dataSource, String str) throws IOException {
        super(dataSource.toString());
        this.trackMetaData = new TrackMetaData();
        this.frameSize = 0;
        this.dataOffset = 0;
        this.ddts = new DTSSpecificBox();
        this.isVBR = false;
        this.coreSubStreamPresent = false;
        this.extensionSubStreamPresent = false;
        this.numExtSubStreams = 0;
        this.coreMaxSampleRate = 0;
        this.coreBitRate = 0;
        this.coreChannelMask = 0;
        this.coreFramePayloadInBytes = 0;
        this.extAvgBitrate = 0;
        this.extPeakBitrate = 0;
        this.extSmoothBuffSize = 0;
        this.extFramePayloadInBytes = 0;
        this.maxSampleRate = 0;
        this.lbrCodingPresent = 0;
        this.numFramesTotal = 0;
        this.samplesPerFrameAtMaxFs = 0;
        this.numSamplesOrigAudioAtMaxFs = 0;
        this.channelMask = 0;
        this.codecDelayAtMaxFs = 0;
        this.bcCoreMaxSampleRate = 0;
        this.bcCoreBitRate = 0;
        this.bcCoreChannelMask = 0;
        this.lsbTrimPercent = 0;
        this.type = "none";
        this.lang = "eng";
        this.lang = str;
        this.dataSource = dataSource;
        parse();
    }

    public DTSTrackImpl(DataSource dataSource) throws IOException {
        super(dataSource.toString());
        this.trackMetaData = new TrackMetaData();
        this.frameSize = 0;
        this.dataOffset = 0;
        this.ddts = new DTSSpecificBox();
        this.isVBR = false;
        this.coreSubStreamPresent = false;
        this.extensionSubStreamPresent = false;
        this.numExtSubStreams = 0;
        this.coreMaxSampleRate = 0;
        this.coreBitRate = 0;
        this.coreChannelMask = 0;
        this.coreFramePayloadInBytes = 0;
        this.extAvgBitrate = 0;
        this.extPeakBitrate = 0;
        this.extSmoothBuffSize = 0;
        this.extFramePayloadInBytes = 0;
        this.maxSampleRate = 0;
        this.lbrCodingPresent = 0;
        this.numFramesTotal = 0;
        this.samplesPerFrameAtMaxFs = 0;
        this.numSamplesOrigAudioAtMaxFs = 0;
        this.channelMask = 0;
        this.codecDelayAtMaxFs = 0;
        this.bcCoreMaxSampleRate = 0;
        this.bcCoreBitRate = 0;
        this.bcCoreChannelMask = 0;
        this.lsbTrimPercent = 0;
        this.type = "none";
        this.lang = "eng";
        this.dataSource = dataSource;
        parse();
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.dataSource.close();
    }

    private void parse() throws IOException {
        if (!readVariables()) {
            throw new IOException();
        }
        this.sampleDescriptionBox = new SampleDescriptionBox();
        AudioSampleEntry audioSampleEntry = new AudioSampleEntry(this.type);
        audioSampleEntry.setChannelCount(this.channelCount);
        audioSampleEntry.setSampleRate(this.samplerate);
        audioSampleEntry.setDataReferenceIndex(1);
        audioSampleEntry.setSampleSize(16);
        audioSampleEntry.addBox(this.ddts);
        this.sampleDescriptionBox.addBox(audioSampleEntry);
        this.trackMetaData.setCreationTime(new Date());
        this.trackMetaData.setModificationTime(new Date());
        this.trackMetaData.setLanguage(this.lang);
        this.trackMetaData.setTimescale(this.samplerate);
    }

    @Override // com.googlecode.mp4parser.authoring.Track
    public List<Sample> getSamples() {
        return this.samples;
    }

    @Override // com.googlecode.mp4parser.authoring.Track
    public SampleDescriptionBox getSampleDescriptionBox() {
        return this.sampleDescriptionBox;
    }

    @Override // com.googlecode.mp4parser.authoring.Track
    public long[] getSampleDurations() {
        return this.sampleDurations;
    }

    @Override // com.googlecode.mp4parser.authoring.Track
    public TrackMetaData getTrackMetaData() {
        return this.trackMetaData;
    }

    private void parseDtshdhdr(int i, ByteBuffer byteBuffer) {
        byteBuffer.getInt();
        byteBuffer.get();
        byteBuffer.getInt();
        byteBuffer.get();
        short s = byteBuffer.getShort();
        byteBuffer.get();
        this.numExtSubStreams = byteBuffer.get();
        if ((s & 1) == 1) {
            this.isVBR = true;
        }
        if ((s & 8) == 8) {
            this.coreSubStreamPresent = true;
        }
        if ((s & 16) == 16) {
            this.extensionSubStreamPresent = true;
            this.numExtSubStreams++;
        } else {
            this.numExtSubStreams = 0;
        }
        for (int i2 = 14; i2 < i; i2++) {
            byteBuffer.get();
        }
    }

    private boolean parseCoressmd(int i, ByteBuffer byteBuffer) {
        this.coreMaxSampleRate = (byteBuffer.get() << 16) | (byteBuffer.getShort() & 65535);
        this.coreBitRate = byteBuffer.getShort();
        this.coreChannelMask = byteBuffer.getShort();
        this.coreFramePayloadInBytes = byteBuffer.getInt();
        for (int i2 = 11; i2 < i; i2++) {
            byteBuffer.get();
        }
        return true;
    }

    private boolean parseAuprhdr(int i, ByteBuffer byteBuffer) {
        int i2;
        byteBuffer.get();
        short s = byteBuffer.getShort();
        this.maxSampleRate = (byteBuffer.get() << 16) | (byteBuffer.getShort() & 65535);
        this.numFramesTotal = byteBuffer.getInt();
        this.samplesPerFrameAtMaxFs = byteBuffer.getShort();
        this.numSamplesOrigAudioAtMaxFs = (byteBuffer.get() << 32) | (byteBuffer.getInt() & IThumbstickCalibration.RangeCalibration.MAX_VALUE);
        this.channelMask = byteBuffer.getShort();
        this.codecDelayAtMaxFs = byteBuffer.getShort();
        if ((s & 3) == 3) {
            this.bcCoreMaxSampleRate = (byteBuffer.get() << 16) | (byteBuffer.getShort() & 65535);
            this.bcCoreBitRate = byteBuffer.getShort();
            this.bcCoreChannelMask = byteBuffer.getShort();
            i2 = 28;
        } else {
            i2 = 21;
        }
        if ((s & 4) > 0) {
            this.lsbTrimPercent = byteBuffer.get();
            i2++;
        }
        if ((s & 8) > 0) {
            this.lbrCodingPresent = 1;
        }
        while (i2 < i) {
            byteBuffer.get();
            i2++;
        }
        return true;
    }

    private boolean parseExtssmd(int i, ByteBuffer byteBuffer) {
        int i2;
        this.extAvgBitrate = (byteBuffer.get() << 16) | (byteBuffer.getShort() & 65535);
        if (this.isVBR) {
            this.extPeakBitrate = (byteBuffer.get() << 16) | (byteBuffer.getShort() & 65535);
            this.extSmoothBuffSize = byteBuffer.getShort();
            i2 = 8;
        } else {
            this.extFramePayloadInBytes = byteBuffer.getInt();
            i2 = 7;
        }
        while (i2 < i) {
            byteBuffer.get();
            i2++;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x0127, code lost:
    
        r2 = 9;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x012b, code lost:
    
        if (r15 != false) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x012d, code lost:
    
        if (r12 != false) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x0130, code lost:
    
        if (r2 != true) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x0132, code lost:
    
        if (r10 != false) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x0134, code lost:
    
        if (r11 != false) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:107:0x0136, code lost:
    
        if (r14 != false) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x0138, code lost:
    
        r2 = 10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:109:0x013c, code lost:
    
        if (r15 != false) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x013f, code lost:
    
        if (r12 != true) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:112:0x0141, code lost:
    
        if (r2 != true) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x0143, code lost:
    
        if (r10 != false) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0145, code lost:
    
        if (r11 != false) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:115:0x0147, code lost:
    
        if (r14 != false) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:116:0x0149, code lost:
    
        r2 = 13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x014d, code lost:
    
        if (r15 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x014f, code lost:
    
        if (r12 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x0151, code lost:
    
        if (r2 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x0153, code lost:
    
        if (r10 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x0156, code lost:
    
        if (r11 != true) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0158, code lost:
    
        if (r14 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x015a, code lost:
    
        r2 = 14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x015e, code lost:
    
        r2 = r18;
        r10 = r19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0162, code lost:
    
        if (r3 != 0) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x0164, code lost:
    
        if (r15 != false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0166, code lost:
    
        if (r12 != false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x0168, code lost:
    
        if (r2 != false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0031, code lost:
    
        r7 = r0.getLong();
        r24.dataOffset = r0.position();
        r1 = -1;
        r2 = false;
        r3 = -1;
        r5 = -1;
        r10 = 65535;
        r11 = false;
        r12 = false;
        r13 = 0;
        r14 = false;
        r15 = false;
        r16 = false;
        r17 = 0;
        r18 = false;
        r19 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x016b, code lost:
    
        if (r10 != true) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x016d, code lost:
    
        if (r11 != false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x016f, code lost:
    
        if (r14 != false) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x0171, code lost:
    
        r2 = 7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x0175, code lost:
    
        if (r3 != 6) goto L145;
     */
    /* JADX WARN: Code restructure failed: missing block: B:137:0x0177, code lost:
    
        if (r15 != false) goto L145;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x0179, code lost:
    
        if (r12 != false) goto L145;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x017b, code lost:
    
        if (r2 != false) goto L145;
     */
    /* JADX WARN: Code restructure failed: missing block: B:141:0x017e, code lost:
    
        if (r10 != true) goto L145;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x0180, code lost:
    
        if (r11 != false) goto L145;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x0182, code lost:
    
        if (r14 != false) goto L145;
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x0184, code lost:
    
        r2 = 8;
     */
    /* JADX WARN: Code restructure failed: missing block: B:145:0x0187, code lost:
    
        if (r3 != 0) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:146:0x0189, code lost:
    
        if (r15 != false) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:147:0x018b, code lost:
    
        if (r12 != false) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:149:0x018e, code lost:
    
        if (r2 != true) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x004e, code lost:
    
        if (r2 == false) goto L224;
     */
    /* JADX WARN: Code restructure failed: missing block: B:150:0x0190, code lost:
    
        if (r10 != false) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:151:0x0192, code lost:
    
        if (r11 != false) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x0194, code lost:
    
        if (r14 != false) goto L154;
     */
    /* JADX WARN: Code restructure failed: missing block: B:153:0x0196, code lost:
    
        r2 = 11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:155:0x019a, code lost:
    
        if (r3 != 6) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x019c, code lost:
    
        if (r15 != false) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:157:0x019e, code lost:
    
        if (r12 != false) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:159:0x01a1, code lost:
    
        if (r2 != true) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0050, code lost:
    
        r0 = r24.samplesPerFrame;
     */
    /* JADX WARN: Code restructure failed: missing block: B:160:0x01a3, code lost:
    
        if (r10 != false) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:161:0x01a5, code lost:
    
        if (r11 != false) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x01a7, code lost:
    
        if (r14 != false) goto L164;
     */
    /* JADX WARN: Code restructure failed: missing block: B:163:0x01a9, code lost:
    
        r2 = 12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:164:0x01ac, code lost:
    
        if (r3 != 0) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:165:0x01ae, code lost:
    
        if (r15 != false) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:166:0x01b0, code lost:
    
        if (r12 != false) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:167:0x01b2, code lost:
    
        if (r2 != false) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:168:0x01b4, code lost:
    
        if (r10 != false) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0054, code lost:
    
        if (r0 == 512) goto L27;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x01b7, code lost:
    
        if (r11 != true) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x01b9, code lost:
    
        if (r14 != false) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x01bb, code lost:
    
        r2 = 15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:173:0x01be, code lost:
    
        if (r3 != 2) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:174:0x01c0, code lost:
    
        if (r15 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:175:0x01c2, code lost:
    
        if (r12 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:176:0x01c4, code lost:
    
        if (r2 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x01c6, code lost:
    
        if (r10 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x01c9, code lost:
    
        if (r11 != true) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x01cb, code lost:
    
        if (r14 != false) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:181:0x01cd, code lost:
    
        r2 = 16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x01cf, code lost:
    
        r24.ddts.setDTSSamplingFrequency(r24.maxSampleRate);
     */
    /* JADX WARN: Code restructure failed: missing block: B:183:0x01d9, code lost:
    
        if (r24.isVBR == false) goto L185;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x01db, code lost:
    
        r24.ddts.setMaxBitRate((r24.coreBitRate + r24.extPeakBitrate) * 1000);
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x01e9, code lost:
    
        r24.ddts.setMaxBitRate((r24.coreBitRate + r24.extAvgBitrate) * 1000);
     */
    /* JADX WARN: Code restructure failed: missing block: B:186:0x01f6, code lost:
    
        r24.ddts.setAvgBitRate((r24.coreBitRate + r24.extAvgBitrate) * 1000);
        r24.ddts.setPcmSampleDepth(r24.sampleSize);
        r24.ddts.setFrameDuration(r0);
        r24.ddts.setStreamConstruction(r2);
        r0 = r24.coreChannelMask;
     */
    /* JADX WARN: Code restructure failed: missing block: B:187:0x0218, code lost:
    
        if ((r0 & 8) > 0) goto L192;
     */
    /* JADX WARN: Code restructure failed: missing block: B:189:0x021c, code lost:
    
        if ((r0 & 4096) <= 0) goto L191;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0058, code lost:
    
        if (r0 == 1024) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:191:0x021f, code lost:
    
        r24.ddts.setCoreLFEPresent(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:192:0x0225, code lost:
    
        r24.ddts.setCoreLFEPresent(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:193:0x022b, code lost:
    
        r24.ddts.setCoreLayout(r1);
        r24.ddts.setCoreSize(r24.coreFramePayloadInBytes);
        r24.ddts.setStereoDownmix(r4);
        r24.ddts.setRepresentationType(4);
        r24.ddts.setChannelLayout(r24.channelMask);
     */
    /* JADX WARN: Code restructure failed: missing block: B:194:0x024b, code lost:
    
        if (r24.coreMaxSampleRate <= 0) goto L198;
     */
    /* JADX WARN: Code restructure failed: missing block: B:196:0x024f, code lost:
    
        if (r24.extAvgBitrate <= 0) goto L198;
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x0251, code lost:
    
        r24.ddts.setMultiAssetFlag(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x0258, code lost:
    
        r24.ddts.setMultiAssetFlag(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:0x025d, code lost:
    
        r24.ddts.setLBRDurationMod(r24.lbrCodingPresent);
        r24.ddts.setReservedBoxPresent(r4);
        r24.channelCount = r4;
        r4 = r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:201:0x026d, code lost:
    
        if (r4 < 16) goto L204;
     */
    /* JADX WARN: Code restructure failed: missing block: B:202:0x026f, code lost:
    
        r24.samples = generateSamples(r24.dataSource, r24.dataOffset, r7, r5);
        r24.sampleDurations = new long[r24.samples.size()];
        java.util.Arrays.fill(r24.sampleDurations, r24.samplesPerFrame);
     */
    /* JADX WARN: Code restructure failed: missing block: B:203:0x028f, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:205:0x0295, code lost:
    
        if (((r24.channelMask >> r4) & 1) != 1) goto L221;
     */
    /* JADX WARN: Code restructure failed: missing block: B:207:0x0299, code lost:
    
        if (r4 == 0) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:208:0x029b, code lost:
    
        if (r4 == 12) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x005c, code lost:
    
        if (r0 == 2048) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:210:0x029f, code lost:
    
        if (r4 == 14) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:212:0x02a2, code lost:
    
        if (r4 == 3) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:214:0x02a5, code lost:
    
        if (r4 == 4) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:216:0x02a8, code lost:
    
        if (r4 == 7) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:218:0x02ac, code lost:
    
        if (r4 == 8) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:219:0x02ae, code lost:
    
        r24.channelCount += 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:220:0x02b4, code lost:
    
        r24.channelCount++;
     */
    /* JADX WARN: Code restructure failed: missing block: B:223:0x02be, code lost:
    
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:224:0x02c1, code lost:
    
        r21 = r16;
        r16 = r17;
        r22 = r18;
        r23 = r19;
        r19 = r0.position();
        r9 = r0.getInt();
     */
    /* JADX WARN: Code restructure failed: missing block: B:225:0x02d7, code lost:
    
        if (r9 != 2147385345) goto L363;
     */
    /* JADX WARN: Code restructure failed: missing block: B:226:0x02d9, code lost:
    
        if (r5 != 1) goto L364;
     */
    /* JADX WARN: Code restructure failed: missing block: B:227:0x02db, code lost:
    
        r17 = r16;
        r16 = r21;
        r18 = r22;
        r19 = r23;
        r1 = -1;
        r2 = true;
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:228:0x02e8, code lost:
    
        r3 = new com.googlecode.mp4parser.boxes.mp4.objectdescriptors.BitReaderBuffer(r0);
        r4 = r3.readBits(1);
        r9 = r3.readBits(5);
        r5 = r3.readBits(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:229:0x02fa, code lost:
    
        if (r4 != 1) goto L367;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0060, code lost:
    
        if (r0 == 4096) goto L24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:231:0x02fe, code lost:
    
        if (r9 != 31) goto L368;
     */
    /* JADX WARN: Code restructure failed: missing block: B:232:0x0300, code lost:
    
        if (r5 == 0) goto L234;
     */
    /* JADX WARN: Code restructure failed: missing block: B:234:0x0304, code lost:
    
        r24.samplesPerFrame = (r3.readBits(7) + 1) * 32;
        r1 = r3.readBits(14);
        r24.frameSize += r1 + 1;
        r9 = r3.readBits(6);
        r24.samplerate = getSampleRate(r3.readBits(4));
        r24.bitrate = getBitRate(r3.readBits(5));
     */
    /* JADX WARN: Code restructure failed: missing block: B:235:0x033b, code lost:
    
        if (r3.readBits(1) == 0) goto L238;
     */
    /* JADX WARN: Code restructure failed: missing block: B:236:0x033d, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:238:0x033f, code lost:
    
        r3.readBits(1);
        r3.readBits(1);
        r3.readBits(1);
        r3.readBits(1);
        r17 = r3.readBits(3);
        r13 = r3.readBits(1);
        r3.readBits(1);
        r20 = r2;
        r3.readBits(2);
        r3.readBits(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:239:0x0360, code lost:
    
        if (r5 != 1) goto L241;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0062, code lost:
    
        r0 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:240:0x0362, code lost:
    
        r3.readBits(16);
     */
    /* JADX WARN: Code restructure failed: missing block: B:241:0x0367, code lost:
    
        r3.readBits(1);
        r4 = r3.readBits(4);
        r3.readBits(2);
        r2 = r3.readBits(3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:242:0x0377, code lost:
    
        if (r2 == 0) goto L257;
     */
    /* JADX WARN: Code restructure failed: missing block: B:244:0x037a, code lost:
    
        if (r2 == 1) goto L257;
     */
    /* JADX WARN: Code restructure failed: missing block: B:246:0x037d, code lost:
    
        if (r2 == 2) goto L256;
     */
    /* JADX WARN: Code restructure failed: missing block: B:248:0x0380, code lost:
    
        if (r2 == 3) goto L256;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0064, code lost:
    
        r0 = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:250:0x0383, code lost:
    
        if (r2 == 5) goto L255;
     */
    /* JADX WARN: Code restructure failed: missing block: B:252:0x0386, code lost:
    
        if (r2 == 6) goto L255;
     */
    /* JADX WARN: Code restructure failed: missing block: B:253:0x0388, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:255:0x038a, code lost:
    
        r24.sampleSize = 24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:256:0x038f, code lost:
    
        r24.sampleSize = 20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:257:0x0394, code lost:
    
        r24.sampleSize = 16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:258:0x0398, code lost:
    
        r3.readBits(1);
        r3.readBits(1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:259:0x03a0, code lost:
    
        if (r4 == 6) goto L264;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0066, code lost:
    
        r0 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:261:0x03a3, code lost:
    
        if (r4 == 7) goto L263;
     */
    /* JADX WARN: Code restructure failed: missing block: B:262:0x03a5, code lost:
    
        r3.readBits(4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:263:0x03aa, code lost:
    
        r3.readBits(4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:264:0x03af, code lost:
    
        r3.readBits(4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:265:0x03b3, code lost:
    
        r0.position((r19 + r1) + 1);
        r3 = r9;
        r2 = r20;
        r16 = r21;
        r18 = r22;
        r19 = r23;
        r1 = -1;
        r4 = 0;
        r5 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:266:0x03c8, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:268:0x03ca, code lost:
    
        r20 = r2;
        r2 = 20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:269:0x03d3, code lost:
    
        if (r9 != 1683496997) goto L372;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0068, code lost:
    
        r0 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:271:0x03d6, code lost:
    
        if (r5 != (-1)) goto L273;
     */
    /* JADX WARN: Code restructure failed: missing block: B:272:0x03d8, code lost:
    
        r24.samplesPerFrame = r24.samplesPerFrameAtMaxFs;
        r5 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:273:0x03dd, code lost:
    
        r9 = new com.googlecode.mp4parser.boxes.mp4.objectdescriptors.BitReaderBuffer(r0);
        r10 = 8;
        r9.readBits(8);
        r9.readBits(2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:274:0x03f0, code lost:
    
        if (r9.readBits(1) != 0) goto L276;
     */
    /* JADX WARN: Code restructure failed: missing block: B:275:0x03f2, code lost:
    
        r2 = 16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:276:0x03f5, code lost:
    
        r10 = 12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:277:0x03f7, code lost:
    
        r10 = r9.readBits(r10) + 1;
        r2 = r9.readBits(r2) + 1;
        r0.position(r19 + r10);
        r9 = r0.getInt();
     */
    /* JADX WARN: Code restructure failed: missing block: B:278:0x040d, code lost:
    
        if (r9 != 1515870810) goto L282;
     */
    /* JADX WARN: Code restructure failed: missing block: B:279:0x040f, code lost:
    
        if (r12 != true) goto L281;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x006a, code lost:
    
        r0 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:280:0x0411, code lost:
    
        r20 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:281:0x0413, code lost:
    
        r17 = r3;
        r10 = r21;
        r4 = r22;
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:283:0x041e, code lost:
    
        if (r9 != 1191201283) goto L288;
     */
    /* JADX WARN: Code restructure failed: missing block: B:285:0x0422, code lost:
    
        if (r21 != true) goto L287;
     */
    /* JADX WARN: Code restructure failed: missing block: B:286:0x0424, code lost:
    
        r20 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:287:0x0426, code lost:
    
        r17 = r3;
        r4 = r22;
        r10 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:288:0x042c, code lost:
    
        r10 = r21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:289:0x0431, code lost:
    
        if (r9 != 496366178) goto L294;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x006b, code lost:
    
        if (r0 != r1) goto L30;
     */
    /* JADX WARN: Code restructure failed: missing block: B:291:0x0435, code lost:
    
        if (r22 != true) goto L293;
     */
    /* JADX WARN: Code restructure failed: missing block: B:292:0x0437, code lost:
    
        r20 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:293:0x0439, code lost:
    
        r17 = r3;
        r4 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:294:0x043d, code lost:
    
        r17 = r3;
        r4 = r22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:295:0x0444, code lost:
    
        if (r9 != 1700671838) goto L300;
     */
    /* JADX WARN: Code restructure failed: missing block: B:297:0x0448, code lost:
    
        if (r23 != true) goto L299;
     */
    /* JADX WARN: Code restructure failed: missing block: B:298:0x044a, code lost:
    
        r20 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:299:0x044c, code lost:
    
        r23 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x006d, code lost:
    
        return r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:301:0x0452, code lost:
    
        if (r9 != 176167201) goto L305;
     */
    /* JADX WARN: Code restructure failed: missing block: B:302:0x0454, code lost:
    
        if (r14 != true) goto L304;
     */
    /* JADX WARN: Code restructure failed: missing block: B:303:0x0456, code lost:
    
        r20 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:304:0x0458, code lost:
    
        r14 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:306:0x045d, code lost:
    
        if (r9 != 1101174087) goto L310;
     */
    /* JADX WARN: Code restructure failed: missing block: B:307:0x045f, code lost:
    
        if (r11 != true) goto L309;
     */
    /* JADX WARN: Code restructure failed: missing block: B:308:0x0461, code lost:
    
        r20 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:309:0x0463, code lost:
    
        r11 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x006e, code lost:
    
        r1 = 31;
     */
    /* JADX WARN: Code restructure failed: missing block: B:311:0x0468, code lost:
    
        if (r9 != 45126241) goto L315;
     */
    /* JADX WARN: Code restructure failed: missing block: B:312:0x046a, code lost:
    
        if (r15 != true) goto L314;
     */
    /* JADX WARN: Code restructure failed: missing block: B:313:0x046c, code lost:
    
        r20 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:314:0x046e, code lost:
    
        r15 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:315:0x046f, code lost:
    
        if (r20 != false) goto L317;
     */
    /* JADX WARN: Code restructure failed: missing block: B:316:0x0471, code lost:
    
        r24.frameSize += r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:317:0x0476, code lost:
    
        r0.position(r19 + r2);
        r18 = r4;
        r3 = r17;
        r2 = r20;
        r19 = r23;
        r1 = -1;
        r4 = 0;
        r17 = r16;
        r16 = r10;
        r10 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:319:0x04a3, code lost:
    
        throw new java.io.IOException("No DTS_SYNCWORD_* found at " + r0.position());
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0070, code lost:
    
        if (r3 == 0) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0072, code lost:
    
        if (r3 == 2) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0074, code lost:
    
        switch(r3) {
            case 4: goto L35;
            case 5: goto L35;
            case 6: goto L35;
            case 7: goto L35;
            case 8: goto L35;
            case 9: goto L35;
            default: goto L36;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0078, code lost:
    
        r1 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x007b, code lost:
    
        if (r5 != 0) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:382:?, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:383:?, code lost:
    
        return false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x007e, code lost:
    
        if (r11 != true) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x0080, code lost:
    
        if (r15 != false) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0082, code lost:
    
        r2 = 17;
        r24.type = com.coremedia.iso.boxes.sampleentry.AudioSampleEntry.TYPE11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0089, code lost:
    
        r24.type = com.coremedia.iso.boxes.sampleentry.AudioSampleEntry.TYPE12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x008d, code lost:
    
        r2 = 21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0090, code lost:
    
        if (r14 != true) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x0092, code lost:
    
        r2 = 18;
        r24.type = com.coremedia.iso.boxes.sampleentry.AudioSampleEntry.TYPE13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x0099, code lost:
    
        if (r15 != true) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x009b, code lost:
    
        r24.type = com.coremedia.iso.boxes.sampleentry.AudioSampleEntry.TYPE12;
        r12 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x009f, code lost:
    
        if (r12 != false) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00a1, code lost:
    
        if (r11 != false) goto L51;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00a3, code lost:
    
        r2 = 19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00a6, code lost:
    
        if (r12 != true) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00a8, code lost:
    
        if (r11 != false) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00aa, code lost:
    
        r2 = 20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00ad, code lost:
    
        if (r12 != false) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00af, code lost:
    
        if (r11 != true) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00b2, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00b3, code lost:
    
        r24.samplerate = r24.maxSampleRate;
        r24.sampleSize = 24;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00bd, code lost:
    
        r12 = r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00c0, code lost:
    
        if (r10 >= 1) goto L73;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00c2, code lost:
    
        if (r13 <= 0) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00c4, code lost:
    
        r3 = r17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00c6, code lost:
    
        if (r3 == 0) goto L71;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00c8, code lost:
    
        if (r3 == 2) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00cb, code lost:
    
        if (r3 == 6) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00cd, code lost:
    
        r24.type = com.coremedia.iso.boxes.sampleentry.AudioSampleEntry.TYPE12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x00cf, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x00d2, code lost:
    
        r24.type = com.coremedia.iso.boxes.sampleentry.AudioSampleEntry.TYPE12;
        r2 = 3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x00d7, code lost:
    
        r24.type = "dtsc";
        r2 = 4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x00de, code lost:
    
        r24.type = "dtsc";
        r2 = 2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x00e5, code lost:
    
        r24.type = "dtsc";
        r2 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x00ec, code lost:
    
        r3 = r17;
        r24.type = com.coremedia.iso.boxes.sampleentry.AudioSampleEntry.TYPE12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x00f0, code lost:
    
        if (r13 != 0) goto L125;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x00f2, code lost:
    
        if (r15 != false) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x00f5, code lost:
    
        if (r12 != true) goto L84;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x00f7, code lost:
    
        r2 = r18;
        r10 = r19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x00fb, code lost:
    
        if (r2 != false) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x00fd, code lost:
    
        if (r10 != false) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x00ff, code lost:
    
        if (r11 != false) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0101, code lost:
    
        if (r14 != false) goto L85;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0103, code lost:
    
        r2 = 5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0106, code lost:
    
        r2 = r18;
        r10 = r19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x010a, code lost:
    
        if (r15 != false) goto L93;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x010c, code lost:
    
        if (r12 != false) goto L93;
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x010e, code lost:
    
        if (r2 != false) goto L93;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x0110, code lost:
    
        r3 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x0111, code lost:
    
        if (r10 != true) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x0113, code lost:
    
        if (r11 != false) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x0115, code lost:
    
        if (r14 != false) goto L94;
     */
    /* JADX WARN: Code restructure failed: missing block: B:92:0x0117, code lost:
    
        r2 = 6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x011a, code lost:
    
        r3 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x011b, code lost:
    
        if (r15 != false) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x011d, code lost:
    
        if (r12 != r3) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x011f, code lost:
    
        if (r2 != false) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0121, code lost:
    
        if (r10 != r3) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x0123, code lost:
    
        if (r11 != false) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:99:0x0125, code lost:
    
        if (r14 != false) goto L101;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v11, types: [com.googlecode.mp4parser.boxes.DTSSpecificBox] */
    /* JADX WARN: Type inference failed for: r0v15, types: [com.googlecode.mp4parser.boxes.DTSSpecificBox] */
    /* JADX WARN: Type inference failed for: r0v17, types: [com.googlecode.mp4parser.boxes.DTSSpecificBox] */
    /* JADX WARN: Type inference failed for: r0v32, types: [com.googlecode.mp4parser.boxes.DTSSpecificBox] */
    /* JADX WARN: Type inference failed for: r4v0 */
    /* JADX WARN: Type inference failed for: r4v2, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r4v20 */
    /* JADX WARN: Type inference failed for: r4v23 */
    /* JADX WARN: Type inference failed for: r4v32 */
    /* JADX WARN: Type inference failed for: r4v6 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean readVariables() throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 1304
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.googlecode.mp4parser.authoring.tracks.DTSTrackImpl.readVariables():boolean");
    }

    private List<Sample> generateSamples(DataSource dataSource, int i, long j, int i2) throws IOException {
        LookAhead lookAhead = new LookAhead(dataSource, i, j, i2);
        ArrayList arrayList = new ArrayList();
        while (true) {
            final ByteBuffer byteBufferFindNextStart = lookAhead.findNextStart();
            if (byteBufferFindNextStart != null) {
                arrayList.add(new Sample() { // from class: com.googlecode.mp4parser.authoring.tracks.DTSTrackImpl.1
                    @Override // com.googlecode.mp4parser.authoring.Sample
                    public void writeTo(WritableByteChannel writableByteChannel) throws IOException {
                        writableByteChannel.write((ByteBuffer) byteBufferFindNextStart.rewind());
                    }

                    @Override // com.googlecode.mp4parser.authoring.Sample
                    public long getSize() {
                        return byteBufferFindNextStart.rewind().remaining();
                    }

                    @Override // com.googlecode.mp4parser.authoring.Sample
                    public ByteBuffer asByteBuffer() {
                        return byteBufferFindNextStart;
                    }
                });
            } else {
                System.err.println("all samples found");
                return arrayList;
            }
        }
    }

    private int getBitRate(int i) throws IOException {
        switch (i) {
            case 0:
                return 32;
            case 1:
                return 56;
            case 2:
                return 64;
            case 3:
                return 96;
            case 4:
                return 112;
            case 5:
                return 128;
            case 6:
                return 192;
            case 7:
                return 224;
            case 8:
                return 256;
            case 9:
                return 320;
            case 10:
                return 384;
            case 11:
                return 448;
            case 12:
                return 512;
            case 13:
                return 576;
            case 14:
                return 640;
            case 15:
                return LibrarySpacing.DP_MEDIUM;
            case 16:
                return 960;
            case 17:
                return 1024;
            case 18:
                return 1152;
            case 19:
                return 1280;
            case 20:
                return 1344;
            case 21:
                return 1408;
            case 22:
                return 1411;
            case 23:
                return 1472;
            case 24:
                return 1536;
            case 25:
                return -1;
            default:
                throw new IOException("Unknown bitrate value");
        }
    }

    private int getSampleRate(int i) throws IOException {
        switch (i) {
            case 1:
                return 8000;
            case 2:
                return 16000;
            case 3:
                return 32000;
            case 4:
            case 5:
            case 9:
            case 10:
            default:
                throw new IOException("Unknown Sample Rate");
            case 6:
                return 11025;
            case 7:
                return 22050;
            case 8:
                return 44100;
            case 11:
                return 12000;
            case 12:
                return 24000;
            case 13:
                return 48000;
        }
    }

    class LookAhead {
        ByteBuffer buffer;
        long bufferStartPos;
        private final int corePresent;
        long dataEnd;
        DataSource dataSource;
        int inBufferPos = 0;
        long start;

        LookAhead(DataSource dataSource, long j, long j2, int i) throws IOException {
            this.dataSource = dataSource;
            this.bufferStartPos = j;
            this.dataEnd = j2 + j;
            this.corePresent = i;
            fillBuffer();
        }

        public ByteBuffer findNextStart() throws IOException {
            while (true) {
                try {
                    if (this.corePresent == 1) {
                        if (nextFourEquals0x7FFE8001()) {
                            break;
                        }
                        discardByte();
                    } else {
                        if (nextFourEquals0x64582025()) {
                            break;
                        }
                        discardByte();
                    }
                } catch (EOFException unused) {
                    return null;
                }
            }
            discardNext4AndMarkStart();
            while (true) {
                if (this.corePresent == 1) {
                    if (nextFourEquals0x7FFE8001orEof()) {
                        break;
                    }
                    discardQWord();
                } else {
                    if (nextFourEquals0x64582025orEof()) {
                        break;
                    }
                    discardQWord();
                }
            }
            return getSample();
        }

        private void fillBuffer() throws IOException {
            System.err.println("Fill Buffer");
            DataSource dataSource = this.dataSource;
            long j = this.bufferStartPos;
            this.buffer = dataSource.map(j, Math.min(this.dataEnd - j, 67108864L));
        }

        private boolean nextFourEquals0x64582025() throws IOException {
            return nextFourEquals((byte) 100, (byte) 88, (byte) 32, (byte) 37);
        }

        private boolean nextFourEquals0x7FFE8001() throws IOException {
            return nextFourEquals((byte) 127, (byte) -2, (byte) -128, (byte) 1);
        }

        private boolean nextFourEquals(byte b, byte b2, byte b3, byte b4) throws IOException {
            int iLimit = this.buffer.limit();
            int i = this.inBufferPos;
            if (iLimit - i >= 4) {
                return this.buffer.get(i) == b && this.buffer.get(this.inBufferPos + 1) == b2 && this.buffer.get(this.inBufferPos + 2) == b3 && this.buffer.get(this.inBufferPos + 3) == b4;
            }
            if (this.bufferStartPos + i + 4 < this.dataSource.size()) {
                return false;
            }
            throw new EOFException();
        }

        private boolean nextFourEquals0x64582025orEof() throws IOException {
            return nextFourEqualsOrEof((byte) 100, (byte) 88, (byte) 32, (byte) 37);
        }

        private boolean nextFourEquals0x7FFE8001orEof() throws IOException {
            return nextFourEqualsOrEof((byte) 127, (byte) -2, (byte) -128, (byte) 1);
        }

        private boolean nextFourEqualsOrEof(byte b, byte b2, byte b3, byte b4) throws IOException {
            int iLimit = this.buffer.limit();
            int i = this.inBufferPos;
            if (iLimit - i >= 4) {
                if ((this.bufferStartPos + i) % SettingsSoftwareUpdateSection.REQUIRED_STORAGE_BYTES == 0) {
                    PrintStream printStream = System.err;
                    StringBuilder sb = new StringBuilder();
                    sb.append(((this.bufferStartPos + this.inBufferPos) / 1024) / 1024);
                    printStream.println(sb.toString());
                }
                return this.buffer.get(this.inBufferPos) == b && this.buffer.get(this.inBufferPos + 1) == b2 && this.buffer.get(this.inBufferPos + 2) == b3 && this.buffer.get(this.inBufferPos + 3) == b4;
            }
            long j = this.bufferStartPos;
            long j2 = i + j + 4;
            long j3 = this.dataEnd;
            if (j2 > j3) {
                return j + ((long) i) == j3;
            }
            this.bufferStartPos = this.start;
            this.inBufferPos = 0;
            fillBuffer();
            return nextFourEquals0x7FFE8001();
        }

        private void discardByte() {
            this.inBufferPos++;
        }

        private void discardQWord() {
            this.inBufferPos += 4;
        }

        private void discardNext4AndMarkStart() {
            long j = this.bufferStartPos;
            int i = this.inBufferPos;
            this.start = j + i;
            this.inBufferPos = i + 4;
        }

        private ByteBuffer getSample() {
            long j = this.start;
            long j2 = this.bufferStartPos;
            if (j >= j2) {
                this.buffer.position((int) (j - j2));
                ByteBuffer byteBufferSlice = this.buffer.slice();
                byteBufferSlice.limit((int) (this.inBufferPos - (this.start - this.bufferStartPos)));
                return byteBufferSlice;
            }
            throw new RuntimeException("damn! NAL exceeds buffer");
        }
    }
}
