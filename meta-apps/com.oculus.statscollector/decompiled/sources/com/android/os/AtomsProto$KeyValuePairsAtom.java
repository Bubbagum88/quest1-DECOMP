package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$KeyValuePairsAtom extends GeneratedMessageLite<AtomsProto$KeyValuePairsAtom, Builder> implements AtomsProto$KeyValuePairsAtomOrBuilder {
    private static final AtomsProto$KeyValuePairsAtom DEFAULT_INSTANCE = new AtomsProto$KeyValuePairsAtom();
    private static volatile Parser<AtomsProto$KeyValuePairsAtom> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private Internal.ProtobufList<AtomsProto$KeyValuePair> pairs_ = GeneratedMessageLite.emptyProtobufList();

    private AtomsProto$KeyValuePairsAtom() {
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        for (int i = 0; i < this.pairs_.size(); i++) {
            codedOutputStream.writeMessage(2, this.pairs_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt32Size(1, this.uid_) + 0 : 0;
        for (int i2 = 0; i2 < this.pairs_.size(); i2++) {
            computeInt32Size += CodedOutputStream.computeMessageSize(2, this.pairs_.get(i2));
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$KeyValuePairsAtom, Builder> implements AtomsProto$KeyValuePairsAtomOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$KeyValuePairsAtom.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$KeyValuePairsAtom();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.pairs_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$KeyValuePairsAtom atomsProto$KeyValuePairsAtom = (AtomsProto$KeyValuePairsAtom) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$KeyValuePairsAtom.hasUid(), atomsProto$KeyValuePairsAtom.uid_);
                this.pairs_ = visitor.visitList(this.pairs_, atomsProto$KeyValuePairsAtom.pairs_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$KeyValuePairsAtom.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.uid_ = codedInputStream.readInt32();
                                } else if (readTag != 18) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    if (!this.pairs_.isModifiable()) {
                                        this.pairs_ = GeneratedMessageLite.mutableCopy(this.pairs_);
                                    }
                                    this.pairs_.add((AtomsProto$KeyValuePair) codedInputStream.readMessage(AtomsProto$KeyValuePair.parser(), extensionRegistryLite));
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
                    synchronized (AtomsProto$KeyValuePairsAtom.class) {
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

    public static Parser<AtomsProto$KeyValuePairsAtom> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
