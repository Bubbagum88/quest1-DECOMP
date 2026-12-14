package com.android.os;

import android.stats.devicepolicy.EventId;
import android.stats.devicepolicy.StringList;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DevicePolicyEvent extends GeneratedMessageLite<AtomsProto$DevicePolicyEvent, Builder> implements AtomsProto$DevicePolicyEventOrBuilder {
    private static final AtomsProto$DevicePolicyEvent DEFAULT_INSTANCE = new AtomsProto$DevicePolicyEvent();
    private static volatile Parser<AtomsProto$DevicePolicyEvent> PARSER;
    private int bitField0_;
    private StringList stringListValue_;
    private int eventId_ = 1;
    private String adminPackageName_ = "";
    private int integerValue_ = 0;
    private boolean booleanValue_ = false;
    private long timePeriodMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DevicePolicyEvent, Builder> implements AtomsProto$DevicePolicyEventOrBuilder {
        private Builder() {
            super(AtomsProto$DevicePolicyEvent.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DevicePolicyEvent() {
    }

    public static Parser<AtomsProto$DevicePolicyEvent> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DevicePolicyEvent();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DevicePolicyEvent atomsProto$DevicePolicyEvent = (AtomsProto$DevicePolicyEvent) obj2;
                this.eventId_ = visitor.visitInt(hasEventId(), this.eventId_, atomsProto$DevicePolicyEvent.hasEventId(), atomsProto$DevicePolicyEvent.eventId_);
                this.adminPackageName_ = visitor.visitString(hasAdminPackageName(), this.adminPackageName_, atomsProto$DevicePolicyEvent.hasAdminPackageName(), atomsProto$DevicePolicyEvent.adminPackageName_);
                this.integerValue_ = visitor.visitInt(hasIntegerValue(), this.integerValue_, atomsProto$DevicePolicyEvent.hasIntegerValue(), atomsProto$DevicePolicyEvent.integerValue_);
                this.booleanValue_ = visitor.visitBoolean(hasBooleanValue(), this.booleanValue_, atomsProto$DevicePolicyEvent.hasBooleanValue(), atomsProto$DevicePolicyEvent.booleanValue_);
                this.timePeriodMillis_ = visitor.visitLong(hasTimePeriodMillis(), this.timePeriodMillis_, atomsProto$DevicePolicyEvent.hasTimePeriodMillis(), atomsProto$DevicePolicyEvent.timePeriodMillis_);
                this.stringListValue_ = (StringList) visitor.visitMessage(this.stringListValue_, atomsProto$DevicePolicyEvent.stringListValue_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DevicePolicyEvent.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (EventId.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.eventId_ = readEnum;
                                }
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.adminPackageName_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.integerValue_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.booleanValue_ = codedInputStream.readBool();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.timePeriodMillis_ = codedInputStream.readUInt64();
                            } else if (readTag == 50) {
                                StringList.Builder builder = (this.bitField0_ & 32) == 32 ? this.stringListValue_.toBuilder() : null;
                                this.stringListValue_ = (StringList) codedInputStream.readMessage(StringList.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((StringList.Builder) this.stringListValue_);
                                    this.stringListValue_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 32;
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
                    synchronized (AtomsProto$DevicePolicyEvent.class) {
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

    public String getAdminPackageName() {
        return this.adminPackageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.eventId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getAdminPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.integerValue_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeBoolSize(4, this.booleanValue_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeUInt64Size(5, this.timePeriodMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeMessageSize(6, getStringListValue());
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public StringList getStringListValue() {
        StringList stringList = this.stringListValue_;
        return stringList == null ? StringList.getDefaultInstance() : stringList;
    }

    public boolean hasAdminPackageName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasBooleanValue() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasEventId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasIntegerValue() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasTimePeriodMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.eventId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getAdminPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.integerValue_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.booleanValue_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeUInt64(5, this.timePeriodMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeMessage(6, getStringListValue());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
