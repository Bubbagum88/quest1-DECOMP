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
public final class AtomsProto$PackageAssociationProcessStatsProto extends GeneratedMessageLite<AtomsProto$PackageAssociationProcessStatsProto, Builder> implements AtomsProto$PackageAssociationProcessStatsProtoOrBuilder {
    private static final AtomsProto$PackageAssociationProcessStatsProto DEFAULT_INSTANCE = new AtomsProto$PackageAssociationProcessStatsProto();
    private static volatile Parser<AtomsProto$PackageAssociationProcessStatsProto> PARSER;
    private int bitField0_;
    private String componentName_ = "";
    private Internal.ProtobufList<AtomsProto$PackageAssociationSourceProcessStatsProto> sources_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PackageAssociationProcessStatsProto, Builder> implements AtomsProto$PackageAssociationProcessStatsProtoOrBuilder {
        private Builder() {
            super(AtomsProto$PackageAssociationProcessStatsProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PackageAssociationProcessStatsProto() {
    }

    public static Parser<AtomsProto$PackageAssociationProcessStatsProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PackageAssociationProcessStatsProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.sources_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PackageAssociationProcessStatsProto atomsProto$PackageAssociationProcessStatsProto = (AtomsProto$PackageAssociationProcessStatsProto) obj2;
                this.componentName_ = visitor.visitString(hasComponentName(), this.componentName_, atomsProto$PackageAssociationProcessStatsProto.hasComponentName(), atomsProto$PackageAssociationProcessStatsProto.componentName_);
                this.sources_ = visitor.visitList(this.sources_, atomsProto$PackageAssociationProcessStatsProto.sources_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PackageAssociationProcessStatsProto.bitField0_;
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
                                    this.componentName_ = readString;
                                } else if (readTag == 18) {
                                    if (!this.sources_.isModifiable()) {
                                        this.sources_ = GeneratedMessageLite.mutableCopy(this.sources_);
                                    }
                                    this.sources_.add((AtomsProto$PackageAssociationSourceProcessStatsProto) codedInputStream.readMessage(AtomsProto$PackageAssociationSourceProcessStatsProto.parser(), extensionRegistryLite));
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
                    synchronized (AtomsProto$PackageAssociationProcessStatsProto.class) {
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

    public String getComponentName() {
        return this.componentName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeStringSize(1, getComponentName()) + 0 : 0;
        for (int i2 = 0; i2 < this.sources_.size(); i2++) {
            computeStringSize += CodedOutputStream.computeMessageSize(2, this.sources_.get(i2));
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasComponentName() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getComponentName());
        }
        for (int i = 0; i < this.sources_.size(); i++) {
            codedOutputStream.writeMessage(2, this.sources_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
