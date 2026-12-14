package com.android.internal.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class StatsdConfigProto$IncidentdDetails extends GeneratedMessageLite<StatsdConfigProto$IncidentdDetails, Builder> implements StatsdConfigProto$IncidentdDetailsOrBuilder {
    private static final StatsdConfigProto$IncidentdDetails DEFAULT_INSTANCE = new StatsdConfigProto$IncidentdDetails();
    private static volatile Parser<StatsdConfigProto$IncidentdDetails> PARSER;
    private int bitField0_;
    private Internal.IntList section_ = GeneratedMessageLite.emptyIntList();
    private int dest_ = 0;
    private String receiverPkg_ = "";
    private String receiverCls_ = "";
    private String alertDescription_ = "";

    private StatsdConfigProto$IncidentdDetails() {
    }

    public enum Destination implements Internal.EnumLite {
        AUTOMATIC(0),
        EXPLICIT(1);

        private static final Internal.EnumLiteMap<Destination> internalValueMap = new Internal.EnumLiteMap<Destination>() { // from class: com.android.internal.os.StatsdConfigProto.IncidentdDetails.Destination.1
        };
        private final int value;

        public static Destination forNumber(int i) {
            if (i == 0) {
                return AUTOMATIC;
            }
            if (i != 1) {
                return null;
            }
            return EXPLICIT;
        }

        Destination(int i) {
            this.value = i;
        }
    }

    public List<Integer> getSectionList() {
        return this.section_;
    }

    public boolean hasDest() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasReceiverPkg() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getReceiverPkg() {
        return this.receiverPkg_;
    }

    public boolean hasReceiverCls() {
        return (this.bitField0_ & 4) == 4;
    }

    public String getReceiverCls() {
        return this.receiverCls_;
    }

    public boolean hasAlertDescription() {
        return (this.bitField0_ & 8) == 8;
    }

    public String getAlertDescription() {
        return this.alertDescription_;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.section_.size(); i++) {
            codedOutputStream.writeInt32(1, this.section_.getInt(i));
        }
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(2, this.dest_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(3, getReceiverPkg());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(4, getReceiverCls());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(5, getAlertDescription());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.section_.size(); i3++) {
            i2 += CodedOutputStream.computeInt32SizeNoTag(this.section_.getInt(i3));
        }
        int size = 0 + i2 + (getSectionList().size() * 1);
        if ((this.bitField0_ & 1) == 1) {
            size += CodedOutputStream.computeEnumSize(2, this.dest_);
        }
        if ((this.bitField0_ & 2) == 2) {
            size += CodedOutputStream.computeStringSize(3, getReceiverPkg());
        }
        if ((this.bitField0_ & 4) == 4) {
            size += CodedOutputStream.computeStringSize(4, getReceiverCls());
        }
        if ((this.bitField0_ & 8) == 8) {
            size += CodedOutputStream.computeStringSize(5, getAlertDescription());
        }
        int serializedSize = size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsdConfigProto$IncidentdDetails, Builder> implements StatsdConfigProto$IncidentdDetailsOrBuilder {
        /* synthetic */ Builder(StatsdConfigProto$1 statsdConfigProto$1) {
            this();
        }

        private Builder() {
            super(StatsdConfigProto$IncidentdDetails.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsdConfigProto$1 statsdConfigProto$1 = null;
        switch (StatsdConfigProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsdConfigProto$IncidentdDetails();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.section_.makeImmutable();
                return null;
            case 4:
                return new Builder(statsdConfigProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsdConfigProto$IncidentdDetails statsdConfigProto$IncidentdDetails = (StatsdConfigProto$IncidentdDetails) obj2;
                this.section_ = visitor.visitIntList(this.section_, statsdConfigProto$IncidentdDetails.section_);
                this.dest_ = visitor.visitInt(hasDest(), this.dest_, statsdConfigProto$IncidentdDetails.hasDest(), statsdConfigProto$IncidentdDetails.dest_);
                this.receiverPkg_ = visitor.visitString(hasReceiverPkg(), this.receiverPkg_, statsdConfigProto$IncidentdDetails.hasReceiverPkg(), statsdConfigProto$IncidentdDetails.receiverPkg_);
                this.receiverCls_ = visitor.visitString(hasReceiverCls(), this.receiverCls_, statsdConfigProto$IncidentdDetails.hasReceiverCls(), statsdConfigProto$IncidentdDetails.receiverCls_);
                this.alertDescription_ = visitor.visitString(hasAlertDescription(), this.alertDescription_, statsdConfigProto$IncidentdDetails.hasAlertDescription(), statsdConfigProto$IncidentdDetails.alertDescription_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsdConfigProto$IncidentdDetails.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    if (!this.section_.isModifiable()) {
                                        this.section_ = GeneratedMessageLite.mutableCopy(this.section_);
                                    }
                                    this.section_.addInt(codedInputStream.readInt32());
                                } else if (readTag == 10) {
                                    int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                    if (!this.section_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                        this.section_ = GeneratedMessageLite.mutableCopy(this.section_);
                                    }
                                    while (codedInputStream.getBytesUntilLimit() > 0) {
                                        this.section_.addInt(codedInputStream.readInt32());
                                    }
                                    codedInputStream.popLimit(pushLimit);
                                } else if (readTag == 16) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (Destination.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.dest_ = readEnum;
                                    }
                                } else if (readTag == 26) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.receiverPkg_ = readString;
                                } else if (readTag == 34) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.receiverCls_ = readString2;
                                } else if (readTag != 42) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    String readString3 = codedInputStream.readString();
                                    this.bitField0_ |= 8;
                                    this.alertDescription_ = readString3;
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (StatsdConfigProto$IncidentdDetails.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static Parser<StatsdConfigProto$IncidentdDetails> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
