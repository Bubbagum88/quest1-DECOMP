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
public final class AtomsProto$PackageServiceStatsProto extends GeneratedMessageLite<AtomsProto$PackageServiceStatsProto, Builder> implements AtomsProto$PackageServiceStatsProtoOrBuilder {
    private static final AtomsProto$PackageServiceStatsProto DEFAULT_INSTANCE = new AtomsProto$PackageServiceStatsProto();
    private static volatile Parser<AtomsProto$PackageServiceStatsProto> PARSER;
    private int bitField0_;
    private String serviceName_ = "";
    private Internal.ProtobufList<AtomsProto$PackageServiceOperationStatsProto> operationStats_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PackageServiceStatsProto, Builder> implements AtomsProto$PackageServiceStatsProtoOrBuilder {
        private Builder() {
            super(AtomsProto$PackageServiceStatsProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PackageServiceStatsProto() {
    }

    public static Parser<AtomsProto$PackageServiceStatsProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PackageServiceStatsProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.operationStats_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PackageServiceStatsProto atomsProto$PackageServiceStatsProto = (AtomsProto$PackageServiceStatsProto) obj2;
                this.serviceName_ = visitor.visitString(hasServiceName(), this.serviceName_, atomsProto$PackageServiceStatsProto.hasServiceName(), atomsProto$PackageServiceStatsProto.serviceName_);
                this.operationStats_ = visitor.visitList(this.operationStats_, atomsProto$PackageServiceStatsProto.operationStats_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PackageServiceStatsProto.bitField0_;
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
                                if (readTag == 10) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.serviceName_ = readString;
                                } else if (readTag == 18) {
                                    if (!this.operationStats_.isModifiable()) {
                                        this.operationStats_ = GeneratedMessageLite.mutableCopy(this.operationStats_);
                                    }
                                    this.operationStats_.add((AtomsProto$PackageServiceOperationStatsProto) codedInputStream.readMessage(AtomsProto$PackageServiceOperationStatsProto.parser(), extensionRegistryLite));
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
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
                    synchronized (AtomsProto$PackageServiceStatsProto.class) {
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
        int computeStringSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeStringSize(1, getServiceName()) + 0 : 0;
        for (int i2 = 0; i2 < this.operationStats_.size(); i2++) {
            computeStringSize += CodedOutputStream.computeMessageSize(2, this.operationStats_.get(i2));
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getServiceName() {
        return this.serviceName_;
    }

    public boolean hasServiceName() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getServiceName());
        }
        for (int i = 0; i < this.operationStats_.size(); i++) {
            codedOutputStream.writeMessage(2, this.operationStats_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
