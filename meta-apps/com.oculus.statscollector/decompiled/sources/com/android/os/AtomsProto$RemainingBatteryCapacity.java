package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$RemainingBatteryCapacity extends GeneratedMessageLite<AtomsProto$RemainingBatteryCapacity, Builder> implements AtomsProto$RemainingBatteryCapacityOrBuilder {
    private static final AtomsProto$RemainingBatteryCapacity DEFAULT_INSTANCE = new AtomsProto$RemainingBatteryCapacity();
    private static volatile Parser<AtomsProto$RemainingBatteryCapacity> PARSER;
    private int bitField0_;
    private int chargeMicroAmpereHour_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$RemainingBatteryCapacity, Builder> implements AtomsProto$RemainingBatteryCapacityOrBuilder {
        private Builder() {
            super(AtomsProto$RemainingBatteryCapacity.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$RemainingBatteryCapacity() {
    }

    public static Parser<AtomsProto$RemainingBatteryCapacity> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$RemainingBatteryCapacity();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$RemainingBatteryCapacity atomsProto$RemainingBatteryCapacity = (AtomsProto$RemainingBatteryCapacity) obj2;
                this.chargeMicroAmpereHour_ = visitor.visitInt(hasChargeMicroAmpereHour(), this.chargeMicroAmpereHour_, atomsProto$RemainingBatteryCapacity.hasChargeMicroAmpereHour(), atomsProto$RemainingBatteryCapacity.chargeMicroAmpereHour_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$RemainingBatteryCapacity.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.chargeMicroAmpereHour_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$RemainingBatteryCapacity.class) {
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
        int computeInt32Size = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.chargeMicroAmpereHour_) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeInt32Size;
        return computeInt32Size;
    }

    public boolean hasChargeMicroAmpereHour() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.chargeMicroAmpereHour_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
