package com.mp4parser.iso14496.part15;

import com.adobe.xmp.XMPError;
import com.adobe.xmp.options.PropertyOptions;
import com.coremedia.iso.IsoTypeReader;
import com.coremedia.iso.IsoTypeWriter;
import com.googlecode.mp4parser.AbstractBox;
import com.googlecode.mp4parser.RequiresParseDetailAspect;
import com.mp4parser.iso14496.part15.HevcDecoderConfigurationRecord;
import com.oculus.deviceconfigclient.shared.Constants;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Iterator;
import org.mp4parser.aspectj.lang.JoinPoint;
import org.mp4parser.aspectj.runtime.reflect.Factory;

/* loaded from: classes.dex */
public class HevcConfigurationBox extends AbstractBox {
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_0 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_1 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_10 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_11 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_12 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_13 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_14 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_15 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_16 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_17 = null;
    public static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_18 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_19 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_2 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_20 = null;
    public static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_21 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_3 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_4 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_5 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_6 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_7 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_8 = null;
    private static final /* synthetic */ JoinPoint.StaticPart ajc$tjp_9 = null;
    public HevcDecoderConfigurationRecord hevcDecoderConfigurationRecord;

    static {
        ajc$preClinit();
    }

    private static /* synthetic */ void ajc$preClinit() {
        Factory factory = new Factory("HevcConfigurationBox.java", HevcConfigurationBox.class);
        ajc$tjp_0 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getHevcDecoderConfigurationRecord", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "com.mp4parser.iso14496.part15.HevcDecoderConfigurationRecord"), 38);
        ajc$tjp_1 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "setHevcDecoderConfigurationRecord", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "com.mp4parser.iso14496.part15.HevcDecoderConfigurationRecord", "hevcDecoderConfigurationRecord", "", "void"), 42);
        ajc$tjp_10 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getGeneral_level_idc", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 90);
        ajc$tjp_11 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getMin_spatial_segmentation_idc", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 94);
        ajc$tjp_12 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getParallelismType", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 98);
        ajc$tjp_13 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getChromaFormat", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), XMPError.BADXPATH);
        ajc$tjp_14 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getBitDepthLumaMinus8", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 106);
        ajc$tjp_15 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getBitDepthChromaMinus8", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 110);
        ajc$tjp_16 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getAvgFrameRate", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 114);
        ajc$tjp_17 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getNumTemporalLayers", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 118);
        ajc$tjp_18 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getLengthSizeMinusOne", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 122);
        ajc$tjp_19 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "isTemporalIdNested", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", Constants.BOOLEAN_TYPE_JSON_VALUE), 126);
        ajc$tjp_2 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "equals", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "java.lang.Object", "o", "", Constants.BOOLEAN_TYPE_JSON_VALUE), 47);
        ajc$tjp_20 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getConstantFrameRate", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 130);
        ajc$tjp_21 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getArrays", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "java.util.List"), 134);
        ajc$tjp_3 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "hashCode", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 60);
        ajc$tjp_4 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getConfigurationVersion", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 65);
        ajc$tjp_5 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getGeneral_profile_space", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 69);
        ajc$tjp_6 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "isGeneral_tier_flag", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", Constants.BOOLEAN_TYPE_JSON_VALUE), 73);
        ajc$tjp_7 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getGeneral_profile_idc", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", "int"), 78);
        ajc$tjp_8 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getGeneral_profile_compatibility_flags", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", Constants.LONG_TYPE_JSON_VALUE), 82);
        ajc$tjp_9 = factory.makeSJP("method-execution", factory.makeMethodSig("1", "getGeneral_constraint_indicator_flags", "com.mp4parser.iso14496.part15.HevcConfigurationBox", "", "", "", Constants.LONG_TYPE_JSON_VALUE), 86);
    }

    public HevcConfigurationBox() {
        super("hvcC");
        this.hevcDecoderConfigurationRecord = new HevcDecoderConfigurationRecord();
    }

    @Override // com.googlecode.mp4parser.AbstractBox
    public long getContentSize() {
        Iterator<HevcDecoderConfigurationRecord.Array> it = this.hevcDecoderConfigurationRecord.arrays.iterator();
        int i = 23;
        while (it.hasNext()) {
            i += 3;
            Iterator<byte[]> it2 = it.next().nalUnits.iterator();
            while (it2.hasNext()) {
                i = i + 2 + it2.next().length;
            }
        }
        return i;
    }

    @Override // com.googlecode.mp4parser.AbstractBox
    public void getContent(ByteBuffer byteBuffer) {
        HevcDecoderConfigurationRecord hevcDecoderConfigurationRecord = this.hevcDecoderConfigurationRecord;
        IsoTypeWriter.writeUInt8(byteBuffer, hevcDecoderConfigurationRecord.configurationVersion);
        IsoTypeWriter.writeUInt8(byteBuffer, (hevcDecoderConfigurationRecord.general_profile_space << 6) + (hevcDecoderConfigurationRecord.general_tier_flag ? 32 : 0) + hevcDecoderConfigurationRecord.general_profile_idc);
        IsoTypeWriter.writeUInt32(byteBuffer, hevcDecoderConfigurationRecord.general_profile_compatibility_flags);
        long j = hevcDecoderConfigurationRecord.general_constraint_indicator_flags;
        if (hevcDecoderConfigurationRecord.frame_only_constraint_flag) {
            j |= 140737488355328L;
        }
        if (hevcDecoderConfigurationRecord.non_packed_constraint_flag) {
            j |= 70368744177664L;
        }
        if (hevcDecoderConfigurationRecord.interlaced_source_flag) {
            j |= 35184372088832L;
        }
        if (hevcDecoderConfigurationRecord.progressive_source_flag) {
            j |= 17592186044416L;
        }
        IsoTypeWriter.writeUInt48(byteBuffer, j);
        IsoTypeWriter.writeUInt8(byteBuffer, hevcDecoderConfigurationRecord.general_level_idc);
        IsoTypeWriter.writeUInt16(byteBuffer, (hevcDecoderConfigurationRecord.reserved1 << 12) + hevcDecoderConfigurationRecord.min_spatial_segmentation_idc);
        IsoTypeWriter.writeUInt8(byteBuffer, (hevcDecoderConfigurationRecord.reserved2 << 2) + hevcDecoderConfigurationRecord.parallelismType);
        IsoTypeWriter.writeUInt8(byteBuffer, (hevcDecoderConfigurationRecord.reserved3 << 2) + hevcDecoderConfigurationRecord.chromaFormat);
        IsoTypeWriter.writeUInt8(byteBuffer, (hevcDecoderConfigurationRecord.reserved4 << 3) + hevcDecoderConfigurationRecord.bitDepthLumaMinus8);
        IsoTypeWriter.writeUInt8(byteBuffer, (hevcDecoderConfigurationRecord.reserved5 << 3) + hevcDecoderConfigurationRecord.bitDepthChromaMinus8);
        IsoTypeWriter.writeUInt16(byteBuffer, hevcDecoderConfigurationRecord.avgFrameRate);
        IsoTypeWriter.writeUInt8(byteBuffer, (hevcDecoderConfigurationRecord.constantFrameRate << 6) + (hevcDecoderConfigurationRecord.numTemporalLayers << 3) + (hevcDecoderConfigurationRecord.temporalIdNested ? 4 : 0) + hevcDecoderConfigurationRecord.lengthSizeMinusOne);
        IsoTypeWriter.writeUInt8(byteBuffer, hevcDecoderConfigurationRecord.arrays.size());
        for (HevcDecoderConfigurationRecord.Array array : hevcDecoderConfigurationRecord.arrays) {
            IsoTypeWriter.writeUInt8(byteBuffer, (array.array_completeness ? PropertyOptions.HAS_TYPE : 0) + (array.reserved ? 64 : 0) + array.nal_unit_type);
            IsoTypeWriter.writeUInt16(byteBuffer, array.nalUnits.size());
            for (byte[] bArr : array.nalUnits) {
                IsoTypeWriter.writeUInt16(byteBuffer, bArr.length);
                byteBuffer.put(bArr);
            }
        }
    }

    @Override // com.googlecode.mp4parser.AbstractBox
    public void _parseDetails(ByteBuffer byteBuffer) {
        HevcDecoderConfigurationRecord hevcDecoderConfigurationRecord = this.hevcDecoderConfigurationRecord;
        hevcDecoderConfigurationRecord.configurationVersion = IsoTypeReader.readUInt8(byteBuffer);
        int readUInt8 = IsoTypeReader.readUInt8(byteBuffer);
        hevcDecoderConfigurationRecord.general_profile_space = (readUInt8 & 192) >> 6;
        hevcDecoderConfigurationRecord.general_tier_flag = (readUInt8 & 32) > 0;
        hevcDecoderConfigurationRecord.general_profile_idc = readUInt8 & 31;
        hevcDecoderConfigurationRecord.general_profile_compatibility_flags = IsoTypeReader.readUInt32(byteBuffer);
        hevcDecoderConfigurationRecord.general_constraint_indicator_flags = IsoTypeReader.readUInt48(byteBuffer);
        hevcDecoderConfigurationRecord.frame_only_constraint_flag = ((hevcDecoderConfigurationRecord.general_constraint_indicator_flags >> 44) & 8) > 0;
        hevcDecoderConfigurationRecord.non_packed_constraint_flag = ((hevcDecoderConfigurationRecord.general_constraint_indicator_flags >> 44) & 4) > 0;
        hevcDecoderConfigurationRecord.interlaced_source_flag = ((hevcDecoderConfigurationRecord.general_constraint_indicator_flags >> 44) & 2) > 0;
        hevcDecoderConfigurationRecord.progressive_source_flag = ((hevcDecoderConfigurationRecord.general_constraint_indicator_flags >> 44) & 1) > 0;
        hevcDecoderConfigurationRecord.general_constraint_indicator_flags &= 140737488355327L;
        hevcDecoderConfigurationRecord.general_level_idc = IsoTypeReader.readUInt8(byteBuffer);
        int readUInt16 = IsoTypeReader.readUInt16(byteBuffer);
        hevcDecoderConfigurationRecord.reserved1 = (61440 & readUInt16) >> 12;
        hevcDecoderConfigurationRecord.min_spatial_segmentation_idc = readUInt16 & 4095;
        int readUInt82 = IsoTypeReader.readUInt8(byteBuffer);
        hevcDecoderConfigurationRecord.reserved2 = (readUInt82 & 252) >> 2;
        hevcDecoderConfigurationRecord.parallelismType = readUInt82 & 3;
        int readUInt83 = IsoTypeReader.readUInt8(byteBuffer);
        hevcDecoderConfigurationRecord.reserved3 = (readUInt83 & 252) >> 2;
        hevcDecoderConfigurationRecord.chromaFormat = readUInt83 & 3;
        int readUInt84 = IsoTypeReader.readUInt8(byteBuffer);
        hevcDecoderConfigurationRecord.reserved4 = (readUInt84 & 248) >> 3;
        hevcDecoderConfigurationRecord.bitDepthLumaMinus8 = readUInt84 & 7;
        int readUInt85 = IsoTypeReader.readUInt8(byteBuffer);
        hevcDecoderConfigurationRecord.reserved5 = (readUInt85 & 248) >> 3;
        hevcDecoderConfigurationRecord.bitDepthChromaMinus8 = readUInt85 & 7;
        hevcDecoderConfigurationRecord.avgFrameRate = IsoTypeReader.readUInt16(byteBuffer);
        int readUInt86 = IsoTypeReader.readUInt8(byteBuffer);
        hevcDecoderConfigurationRecord.constantFrameRate = (readUInt86 & 192) >> 6;
        hevcDecoderConfigurationRecord.numTemporalLayers = (readUInt86 & 56) >> 3;
        hevcDecoderConfigurationRecord.temporalIdNested = (readUInt86 & 4) > 0;
        hevcDecoderConfigurationRecord.lengthSizeMinusOne = readUInt86 & 3;
        int readUInt87 = IsoTypeReader.readUInt8(byteBuffer);
        hevcDecoderConfigurationRecord.arrays = new ArrayList();
        for (int i = 0; i < readUInt87; i++) {
            HevcDecoderConfigurationRecord.Array array = new HevcDecoderConfigurationRecord.Array();
            int readUInt88 = IsoTypeReader.readUInt8(byteBuffer);
            array.array_completeness = (readUInt88 & PropertyOptions.HAS_TYPE) > 0;
            array.reserved = (readUInt88 & 64) > 0;
            array.nal_unit_type = readUInt88 & 63;
            int readUInt162 = IsoTypeReader.readUInt16(byteBuffer);
            array.nalUnits = new ArrayList();
            for (int i2 = 0; i2 < readUInt162; i2++) {
                byte[] bArr = new byte[IsoTypeReader.readUInt16(byteBuffer)];
                byteBuffer.get(bArr);
                array.nalUnits.add(bArr);
            }
            hevcDecoderConfigurationRecord.arrays.add(array);
        }
    }

    public boolean equals(Object obj) {
        RequiresParseDetailAspect.aspectOf().before(Factory.makeJP(ajc$tjp_2, this, this, obj));
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        HevcDecoderConfigurationRecord hevcDecoderConfigurationRecord = this.hevcDecoderConfigurationRecord;
        HevcDecoderConfigurationRecord hevcDecoderConfigurationRecord2 = ((HevcConfigurationBox) obj).hevcDecoderConfigurationRecord;
        return hevcDecoderConfigurationRecord == null ? hevcDecoderConfigurationRecord2 == null : hevcDecoderConfigurationRecord.equals(hevcDecoderConfigurationRecord2);
    }

    public int hashCode() {
        RequiresParseDetailAspect.aspectOf().before(Factory.makeJP(ajc$tjp_3, this, this));
        HevcDecoderConfigurationRecord hevcDecoderConfigurationRecord = this.hevcDecoderConfigurationRecord;
        if (hevcDecoderConfigurationRecord != null) {
            return hevcDecoderConfigurationRecord.hashCode();
        }
        return 0;
    }
}
