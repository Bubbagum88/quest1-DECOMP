package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DeviceCalculatedPowerBlameOther extends GeneratedMessageLite<AtomsProto$DeviceCalculatedPowerBlameOther, Builder> implements AtomsProto$DeviceCalculatedPowerBlameOtherOrBuilder {
    private static final AtomsProto$DeviceCalculatedPowerBlameOther DEFAULT_INSTANCE = new AtomsProto$DeviceCalculatedPowerBlameOther();
    private static volatile Parser<AtomsProto$DeviceCalculatedPowerBlameOther> PARSER;
    private int bitField0_;
    private int drainType_ = 0;
    private long powerNanoAmpSecs_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DeviceCalculatedPowerBlameOther, Builder> implements AtomsProto$DeviceCalculatedPowerBlameOtherOrBuilder {
        private Builder() {
            super(AtomsProto$DeviceCalculatedPowerBlameOther.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum DrainType implements Internal.EnumLite {
        AMBIENT_DISPLAY(0),
        BLUETOOTH(2),
        CAMERA(3),
        CELL(4),
        FLASHLIGHT(5),
        IDLE(6),
        MEMORY(7),
        OVERCOUNTED(8),
        PHONE(9),
        SCREEN(10),
        UNACCOUNTED(11),
        WIFI(13);

        private static final Internal.EnumLiteMap<DrainType> internalValueMap = new Internal.EnumLiteMap<DrainType>() { // from class: com.android.os.AtomsProto.DeviceCalculatedPowerBlameOther.DrainType.1
        };
        private final int value;

        DrainType(int i) {
            this.value = i;
        }

        public static DrainType forNumber(int i) {
            if (i == 0) {
                return AMBIENT_DISPLAY;
            }
            if (i == 13) {
                return WIFI;
            }
            switch (i) {
                case 2:
                    return BLUETOOTH;
                case 3:
                    return CAMERA;
                case 4:
                    return CELL;
                case 5:
                    return FLASHLIGHT;
                case 6:
                    return IDLE;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return MEMORY;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return OVERCOUNTED;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return PHONE;
                case 10:
                    return SCREEN;
                case 11:
                    return UNACCOUNTED;
                default:
                    return null;
            }
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DeviceCalculatedPowerBlameOther() {
    }

    public static Parser<AtomsProto$DeviceCalculatedPowerBlameOther> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DeviceCalculatedPowerBlameOther();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DeviceCalculatedPowerBlameOther atomsProto$DeviceCalculatedPowerBlameOther = (AtomsProto$DeviceCalculatedPowerBlameOther) obj2;
                this.drainType_ = visitor.visitInt(hasDrainType(), this.drainType_, atomsProto$DeviceCalculatedPowerBlameOther.hasDrainType(), atomsProto$DeviceCalculatedPowerBlameOther.drainType_);
                this.powerNanoAmpSecs_ = visitor.visitLong(hasPowerNanoAmpSecs(), this.powerNanoAmpSecs_, atomsProto$DeviceCalculatedPowerBlameOther.hasPowerNanoAmpSecs(), atomsProto$DeviceCalculatedPowerBlameOther.powerNanoAmpSecs_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DeviceCalculatedPowerBlameOther.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (DrainType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.drainType_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.powerNanoAmpSecs_ = codedInputStream.readInt64();
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$DeviceCalculatedPowerBlameOther.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.drainType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt64Size(2, this.powerNanoAmpSecs_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDrainType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasPowerNanoAmpSecs() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.drainType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.powerNanoAmpSecs_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
