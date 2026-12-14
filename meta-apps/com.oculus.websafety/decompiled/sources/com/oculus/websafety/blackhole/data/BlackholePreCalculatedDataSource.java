package com.oculus.websafety.blackhole.data;

import com.google.common.collect.ImmutableSet;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public class BlackholePreCalculatedDataSource implements IBlackholeDataSource {
    private static final Set<String> PRE_CALCULATED_HASH_VALUES = ImmutableSet.of("c47541a38743e16ef00312d30ef23759", "1c14732da7025587f05151b3ade7d962", "be210f2370d21cb44cf6f112979add93", "79ada2170589ffb0b44fdd0fffd18e71", "942fc786f5afc1eb9d61afffed96a8a6", "1290691577cb9a83f91a589b42d492a4", "5ea27bad9e897caf9ecb4ff787120105", "4da86a3e04bb90483ecba0dfd070404b", "11247194bbd44c65d0d7f66c74a6252f", "298ef42ec1dacc56d53f1bc78ca3edb9", "5303521d0a981a02b51bd558507d4056", "fecd23bb9d19d8045db14ec418951ee1", "6d0111a120104c7f686a0e0dd5e6e429", "d726a8eacfdc1f3c4a21ba4cf0409aa6", "8af3993d1ab85ca2404753bf8474ece0", "92c2cd8620e6eb1d5081973a028c01be", "fef7ccd90593b0dc5c7d5201ba7f088b", "de841964ffd8d30cb47ae1fbc3458e9a", "818adcc58952ab0baa9fc7bff89c61c5", "06761e98114175f87f6650ef508f49f3", "f07adfaf3f125add86816ac89fcd4000", "98d254367b7510086292f779f1d8aca7", "74e3f5e2b1212c4b3de0246b1ce85a95", "daba90761b3e77807e89dc40d17a90b1", "bd2f05e772e2baa458daa79014dfcd85", "5304e49dd610bdcddcd798115c1edb1b", "40fd22a17aae56f88a6f2281a4dab116", "34e28185fae4dc0755e0d34c6673289c", "843f7a7dff485a2ee0e94bd28bc3fe00", "02319aeaa9f02a0e3f0b01585922d348", "1e24a04b0d7e0bb63f32aa3cf5419e0d", "87f852ea9cabc8455033a59301b4c6f8", "13fafb16a6a83c846feb5d72bacd402b", "f1c00ef524feaa0b57017c5935fc665f", "8a504134afc857af712934a1bc8f787d", "6b81b4b44b89b61cc7417b3689252077", "35ab76f8ea1c94c3d1a9d3b300a2acec", "e80e273543964225d76b92afd8086d3c", "8720f0b16973d29a48c747104c2d1bfb", "866c5bc09bf76d5f7b2c56c1d2c977c0", "74a7bc6ba1471ea7e58f7e28d3abe5dc", "24d55484415cf0cc37189e50e9005333", "7ea2327979faa35ce8e778124b40d14c", "8efe92c9dbd704f5d93d09da2460b135", "bb845f9b463270a001c7a443e7263499", "d5c8f5169777f9488100e6a1121b25b8", "0cf2cc3f214c9d8d6287992826043545", "12a3c66a04148fbcfd1e1bb19d60b143", "b86cdff2680ab0a6f5348b973782697e", "0ce3e2179a7bc5bcb0990392fa4c896e", "4a912c8c55b93a61078e4821333760f1", "cfed680d5cbc189e6efd40c5f9b21074", "a9edc3865342913200d9d1da29d2e610", "9836eb5be5a4b6cddbf7eb7dd689b156", "6d1aa5157e7569123bf1d4e46ff9e9ca", "8c6e073de5a93f30172605e9eff5f6f7", "38d58b8adaa618afc0d8ae733eb79fe1", "b57ed4a9c1d182db658335714a526e95", "e94ba5b527649fca55e7e65b6790f381", "6ce675d60593d0adfde61b87eaf68db1", "2baa09ac33b2e96a5a24aed9ce39100a", "345a343776cb68dcb6a567133033db27", "e5878e29f302f8c0fb39ee87494782e6", "a9d9088144f6d5e835f920d20c92cdfd", "a4b5509fbefa40c26a9001db58f2e1d6", "5eab48f5b1bc08d938ec00c7b341594e", "3d9aa3c80606f10327838527085550da", "47dd3a2b1a76545551dd50fea3a57173", "a4a22903e7a2c5d6d06356fa33783e74", "c7353615e6db9fec36c90d0238d0d041", "6f549b64e542f8fe3320627375bbc641", "9cb0fa5e627dd2c0e43c8b1dd786baaf", "b6b8ccf3528034f66b83d8924e15b1e9", "dbeeb592d0fe995f71c47b6826aad721", "cfc7683793fa267774c867a14d43599d");

    @Override // com.oculus.websafety.blackhole.data.IBlackholeDataSource
    public List<String> getMarkedUriHashes(List<String> list) {
        HashSet hashSet = new HashSet(list);
        hashSet.retainAll(PRE_CALCULATED_HASH_VALUES);
        return new ArrayList(hashSet);
    }
}
