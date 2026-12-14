package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.MessageLite;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessStatsPackageProto extends GeneratedMessageLite<AtomsProto$ProcessStatsPackageProto, Builder> implements AtomsProto$ProcessStatsPackageProtoOrBuilder {
    private static final AtomsProto$ProcessStatsPackageProto DEFAULT_INSTANCE = new AtomsProto$ProcessStatsPackageProto();
    private static volatile Parser<AtomsProto$ProcessStatsPackageProto> PARSER;
    private int bitField0_;
    private String package_ = "";
    private int uid_ = 0;
    private long version_ = 0;
    private Internal.ProtobufList<AtomsProto$ProcessStatsProto> processStats_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<AtomsProto$PackageServiceStatsProto> serviceStats_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<AtomsProto$PackageAssociationProcessStatsProto> associationStats_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessStatsPackageProto, Builder> implements AtomsProto$ProcessStatsPackageProtoOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessStatsPackageProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessStatsPackageProto() {
    }

    public static Parser<AtomsProto$ProcessStatsPackageProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        List list;
        MessageLite messageLite;
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessStatsPackageProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.processStats_.makeImmutable();
                this.serviceStats_.makeImmutable();
                this.associationStats_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessStatsPackageProto atomsProto$ProcessStatsPackageProto = (AtomsProto$ProcessStatsPackageProto) obj2;
                this.package_ = visitor.visitString(hasPackage(), this.package_, atomsProto$ProcessStatsPackageProto.hasPackage(), atomsProto$ProcessStatsPackageProto.package_);
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessStatsPackageProto.hasUid(), atomsProto$ProcessStatsPackageProto.uid_);
                this.version_ = visitor.visitLong(hasVersion(), this.version_, atomsProto$ProcessStatsPackageProto.hasVersion(), atomsProto$ProcessStatsPackageProto.version_);
                this.processStats_ = visitor.visitList(this.processStats_, atomsProto$ProcessStatsPackageProto.processStats_);
                this.serviceStats_ = visitor.visitList(this.serviceStats_, atomsProto$ProcessStatsPackageProto.serviceStats_);
                this.associationStats_ = visitor.visitList(this.associationStats_, atomsProto$ProcessStatsPackageProto.associationStats_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessStatsPackageProto.bitField0_;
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
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.package_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag != 24) {
                                if (readTag == 34) {
                                    if (!this.processStats_.isModifiable()) {
                                        this.processStats_ = GeneratedMessageLite.mutableCopy(this.processStats_);
                                    }
                                    list = this.processStats_;
                                    messageLite = (AtomsProto$ProcessStatsProto) codedInputStream.readMessage(AtomsProto$ProcessStatsProto.parser(), extensionRegistryLite);
                                } else if (readTag == 42) {
                                    if (!this.serviceStats_.isModifiable()) {
                                        this.serviceStats_ = GeneratedMessageLite.mutableCopy(this.serviceStats_);
                                    }
                                    list = this.serviceStats_;
                                    messageLite = (AtomsProto$PackageServiceStatsProto) codedInputStream.readMessage(AtomsProto$PackageServiceStatsProto.parser(), extensionRegistryLite);
                                } else if (readTag == 50) {
                                    if (!this.associationStats_.isModifiable()) {
                                        this.associationStats_ = GeneratedMessageLite.mutableCopy(this.associationStats_);
                                    }
                                    list = this.associationStats_;
                                    messageLite = (AtomsProto$PackageAssociationProcessStatsProto) codedInputStream.readMessage(AtomsProto$PackageAssociationProcessStatsProto.parser(), extensionRegistryLite);
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                                list.add(messageLite);
                            } else {
                                this.bitField0_ |= 4;
                                this.version_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$ProcessStatsPackageProto.class) {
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

    public String getPackage() {
        return this.package_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeStringSize(1, getPackage()) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt32Size(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt64Size(3, this.version_);
        }
        int i2 = computeStringSize;
        for (int i3 = 0; i3 < this.processStats_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(4, this.processStats_.get(i3));
        }
        for (int i4 = 0; i4 < this.serviceStats_.size(); i4++) {
            i2 += CodedOutputStream.computeMessageSize(5, this.serviceStats_.get(i4));
        }
        for (int i5 = 0; i5 < this.associationStats_.size(); i5++) {
            i2 += CodedOutputStream.computeMessageSize(6, this.associationStats_.get(i5));
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasPackage() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasVersion() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getPackage());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.version_);
        }
        for (int i = 0; i < this.processStats_.size(); i++) {
            codedOutputStream.writeMessage(4, this.processStats_.get(i));
        }
        for (int i2 = 0; i2 < this.serviceStats_.size(); i2++) {
            codedOutputStream.writeMessage(5, this.serviceStats_.get(i2));
        }
        for (int i3 = 0; i3 < this.associationStats_.size(); i3++) {
            codedOutputStream.writeMessage(6, this.associationStats_.get(i3));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
