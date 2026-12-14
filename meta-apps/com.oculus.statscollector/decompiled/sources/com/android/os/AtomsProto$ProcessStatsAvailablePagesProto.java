package com.android.os;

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
public final class AtomsProto$ProcessStatsAvailablePagesProto extends GeneratedMessageLite<AtomsProto$ProcessStatsAvailablePagesProto, Builder> implements AtomsProto$ProcessStatsAvailablePagesProtoOrBuilder {
    private static final AtomsProto$ProcessStatsAvailablePagesProto DEFAULT_INSTANCE = new AtomsProto$ProcessStatsAvailablePagesProto();
    private static volatile Parser<AtomsProto$ProcessStatsAvailablePagesProto> PARSER;
    private int bitField0_;
    private int node_ = 0;
    private String zone_ = "";
    private String label_ = "";
    private Internal.IntList pagesPerOrder_ = GeneratedMessageLite.emptyIntList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessStatsAvailablePagesProto, Builder> implements AtomsProto$ProcessStatsAvailablePagesProtoOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessStatsAvailablePagesProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessStatsAvailablePagesProto() {
    }

    public static Parser<AtomsProto$ProcessStatsAvailablePagesProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessStatsAvailablePagesProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.pagesPerOrder_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessStatsAvailablePagesProto atomsProto$ProcessStatsAvailablePagesProto = (AtomsProto$ProcessStatsAvailablePagesProto) obj2;
                this.node_ = visitor.visitInt(hasNode(), this.node_, atomsProto$ProcessStatsAvailablePagesProto.hasNode(), atomsProto$ProcessStatsAvailablePagesProto.node_);
                this.zone_ = visitor.visitString(hasZone(), this.zone_, atomsProto$ProcessStatsAvailablePagesProto.hasZone(), atomsProto$ProcessStatsAvailablePagesProto.zone_);
                this.label_ = visitor.visitString(hasLabel(), this.label_, atomsProto$ProcessStatsAvailablePagesProto.hasLabel(), atomsProto$ProcessStatsAvailablePagesProto.label_);
                this.pagesPerOrder_ = visitor.visitIntList(this.pagesPerOrder_, atomsProto$ProcessStatsAvailablePagesProto.pagesPerOrder_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessStatsAvailablePagesProto.bitField0_;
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
                                this.node_ = codedInputStream.readInt32();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.zone_ = readString;
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.label_ = readString2;
                            } else if (readTag == 32) {
                                if (!this.pagesPerOrder_.isModifiable()) {
                                    this.pagesPerOrder_ = GeneratedMessageLite.mutableCopy(this.pagesPerOrder_);
                                }
                                this.pagesPerOrder_.addInt(codedInputStream.readInt32());
                            } else if (readTag == 34) {
                                int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                if (!this.pagesPerOrder_.isModifiable() && codedInputStream.getBytesUntilLimit() > 0) {
                                    this.pagesPerOrder_ = GeneratedMessageLite.mutableCopy(this.pagesPerOrder_);
                                }
                                while (codedInputStream.getBytesUntilLimit() > 0) {
                                    this.pagesPerOrder_.addInt(codedInputStream.readInt32());
                                }
                                codedInputStream.popLimit(pushLimit);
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
                    synchronized (AtomsProto$ProcessStatsAvailablePagesProto.class) {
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

    public String getLabel() {
        return this.label_;
    }

    public List<Integer> getPagesPerOrderList() {
        return this.pagesPerOrder_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt32Size(1, this.node_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getZone());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getLabel());
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.pagesPerOrder_.size(); i3++) {
            i2 += CodedOutputStream.computeInt32SizeNoTag(this.pagesPerOrder_.getInt(i3));
        }
        int size = computeInt32Size + i2 + (getPagesPerOrderList().size() * 1) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = size;
        return size;
    }

    public String getZone() {
        return this.zone_;
    }

    public boolean hasLabel() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasNode() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasZone() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.node_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getZone());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getLabel());
        }
        for (int i = 0; i < this.pagesPerOrder_.size(); i++) {
            codedOutputStream.writeInt32(4, this.pagesPerOrder_.getInt(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
